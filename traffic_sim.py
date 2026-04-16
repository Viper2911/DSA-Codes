import random
import time

def generate_traffic():
    devices = ["Laptop", "Mobile", "SmartTV", "Gaming Console"]
    tasks = ["Streaming", "Browsing", "Downloading", "Gaming"]
    while True:
        device = random.choice(devices)
        task = random.choice(tasks)
        data_size = random.randint(100, 1000)  
        priority = "High" if task in ["Streaming", "Gaming"] else "Low"
        yield {"device": device, "task": task, "data_size": data_size, "priority": priority}
        time.sleep(1) 

if __name__ == "__main__":
    for traffic in generate_traffic():
        print(traffic)
