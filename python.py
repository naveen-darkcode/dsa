import re
text = "My emails are test@example.com and hello@abc.org"
emails = re.findall(r'[\w.-]+@[\w.-]+', text)
print(emails)
