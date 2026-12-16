from pathlib import Path

current_folder = Path(__file__).resolve().parent
keep_extensions = {".cpp", ".obj", ".py", ".mp3", ".pdf"}
protected_dirs = {".git", ".vscode"}

for file_path in current_folder.rglob("*"):
    # 1. Skip everything inside .git and .vscode folders
    if any(part in protected_dirs for part in file_path.parts):
        continue

    if file_path.is_file():
        # 2. Skip this script itself and any .git* config files (e.g., .gitignore)
        if file_path.resolve() == Path(__file__).resolve() or file_path.name.startswith(".git"):
            continue

        if file_path.suffix.lower() not in keep_extensions:
            print(f"Deleting: {file_path}")
            file_path.unlink()
