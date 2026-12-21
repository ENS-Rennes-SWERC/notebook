# Hache un fichier en ignorant les espaces et les commentaires. Utiliser pour vérifier que le code a bien été tapé en le comparant à celui fourni dans le notebook.
# Non testé pour l'instant.
cpp -dD -P -fpreprocessed | tr -d '[:space:]' | md5sum | cut -c-6
