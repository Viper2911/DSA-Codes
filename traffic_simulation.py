import sqlite3
import random
import time

def generate_traffic():
    devices = ["Laptop", "Mobile", "SmartTV", "Gaming Console"]
    tasks = ["Streaming", "Browsing", "Downloading", "Gaming"]
    while True:
        conn = sqlite3.connect('database.db')
        cursor = conn.cursor()
        device = random.choice(devices)
        task = random.choice(tasks)
        data_size = random.randint(100, 1000)
        priority = "High" if task in ["Streaming", "Gaming"] else "Low"
        cursor.execute("INSERT INTO traffic (device, task, data_size, priority) VALUES (?, ?, ?, ?)",
                       (device, task, data_size, priority))
        conn.commit()
        conn.close()
        time.sleep(1)

if __name__ == "__main__":
    generate_traffic()
