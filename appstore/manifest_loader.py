import json

def load_manifest(path):
    with open(path) as f:
        data = json.load(f)
    for app in data['apps']:
        print(f"Name: {app['name']} v{app['version']} | ID: {app['id']}")
        print(f"  URL: {app['url']}")
        print(f"  Author: {app['author']}")
        print(f"  Depends: {app['depends']} | Perms: {app['perms']}")
        print()
    return data

def main():
    print("--- AION App Store Manifest ---")
    data = load_manifest("manifest_demo.json")
    print(f"{len(data['apps'])} total apps listed.")

if __name__ == "__main__":
    main()
