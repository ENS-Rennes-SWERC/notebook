# Hache un fichier en ignorant les espaces et les commentaires. Utiliser pour vérifier que le code a bien été tapé.
# Utilisation : une fois un code recopié, le coller dans un fichier texte à part et faire `./hash.sh filename`. Vérifier que le code obtenu est égal à celui indiqué dans le notebook.
# Non testé pour l'instant.
cpp -dD -P -fpreprocessed | tr -d '[:space:]' | md5sum | cut -c-6
