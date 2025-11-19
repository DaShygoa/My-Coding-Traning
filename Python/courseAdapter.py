import csv
import re

# 输入和输出文件路径
input_file = 'Python/sic-course-export-20251115-140435.csv'
output_file = 'sic-course-export-split.csv'

# 读取并处理 CSV
with open(input_file, 'r', encoding='utf-8') as infile, \
     open(output_file, 'w', encoding='utf-8', newline='') as outfile:

    reader = csv.DictReader(infile)
    # 定义新的字段名
    fieldnames = reader.fieldnames #+ ['Teacher', 'Hours', 'Credits']

    writer = csv.DictWriter(outfile, fieldnames=fieldnames)
    writer.writeheader()

    for row in reader:
        desc = row['Description'].strip()

        # 使用正则安全分割：支持多个空格或直接 |
        parts = re.split(r'\s*\|\s*', desc)

        # 确保有 3 个部分，否则填充空值
        teacher = parts[0].strip() if len(parts) > 0 else ''
        hours = parts[1].strip() if len(parts) > 1 else ''
        credits = parts[2].strip() if len(parts) > 2 else ''

        # 清理 "学时" 和 "学分" 文字（可选）
        hours = hours.replace('学时', '').strip()
        credits = credits.replace('学分', '').strip()

        # 写入新行
        new_row = row.copy()
        
        new_row['Description'] = teacher
        # new_row['Teacher'] = teacher
        # new_row['Hours'] = hours
        # new_row['Credits'] = credits

        writer.writerow(new_row)

print(f"处理完成！新文件已保存为：{output_file}")