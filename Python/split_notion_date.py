import csv
import re

# 输入和输出文件
input_file = './Python/sic-course-export-split.csv'   # 你的 Notion 格式 CSV（含 Date 列）
output_file = 'sic-course-export-with-start-end.csv'

# 读取并处理
with open(input_file, 'r', encoding='utf-8') as infile, \
     open(output_file, 'w', encoding='utf-8', newline='') as outfile:

    reader = csv.DictReader(infile)

    # 新增 Start 和 End 字段
    fieldnames = reader.fieldnames + ['Start', 'End']
    # 如果你想删除原始 Date 列，可注释下面一行并取消 del 行
    # fieldnames = [f for f in reader.fieldnames if f != 'Date'] + ['Start', 'End']

    writer = csv.DictWriter(outfile, fieldnames=fieldnames)
    writer.writeheader()

    # 正则匹配：2025-09-08T08:30 — 2025-09-08T10:05
    pattern = r'(\d{4}-\d{2}-\d{2}T\d{2}:\d{2})\s*—\s*(\d{4}-\d{2}-\d{2}T\d{2}:\d{2})'

    for row in reader:
        date_range = row['Date'].strip()
        match = re.match(pattern, date_range)

        if match:
            start_dt = match.group(1)  # 2025-09-08T08:30
            end_dt = match.group(2)    # 2025-09-08T10:05
        else:
            start_dt = end_dt = ''  # 无效格式时留空

        new_row = row.copy()
        new_row['Start'] = start_dt
        new_row['End'] = end_dt

        # 可选：删除原始 Date 列
        del new_row['Date']
        del new_row['Description']  # 如果不需要 Description 列
        

        writer.writerow(new_row)

print(f"拆分完成！新文件已保存为：{output_file}")