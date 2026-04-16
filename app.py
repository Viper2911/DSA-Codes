from flask import Flask, render_template, request, jsonify

app = Flask(__name__)

traffic_data = [
    {"device": "Laptop", "task": "Streaming", "data_size": 200, "priority": "High"},
    {"device": "Phone", "task": "Browsing", "data_size": 50, "priority": "Low"},
    {"device": "Tablet", "task": "Downloading", "data_size": 120, "priority": "Medium"},
]

@app.route('/')
def dashboard():
    return render_template('dashboard.html', traffic_data=traffic_data)

@app.route('/update-priority', methods=['POST'])
def update_priority():
    data = request.get_json()
    device = data.get('device')
    new_priority = data.get('priority')

    for entry in traffic_data:
        if entry["device"] == device:
            entry["priority"] = new_priority
            break

    return jsonify({"status": "success", "message": f"Priority updated for {device}"})

if __name__ == '__main__':
    app.run(debug=True)
