from pathlib import Path

current_folder = Path(__file__).resolve().parent

keep_extensions = {".cpp", ".obj", ".py",".mp3",".pdf"}

for file_path in current_folder.rglob("*"):
    if file_path.is_file():
        if file_path.resolve() == Path(__file__).resolve():
            continue
            
        if file_path.suffix.lower() not in keep_extensions:
            print(f"Deleting: {file_path}")
            file_path.unlink()
