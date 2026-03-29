import os
Import("env")

# Copier le fichier MP3 dans le système de fichiers SPIFFS à l'upload
mp3_path = os.path.join("winRadio", "data", "1.mp3")
if os.path.exists(mp3_path):
    env.AddPostAction("upload", lambda *args, **kwargs: env.Execute(f"pio run --target uploadfs"))
