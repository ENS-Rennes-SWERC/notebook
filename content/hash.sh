# Hache un fichier en ignorant les espaces et les commentaires. Utiliser pour vérifier que le code a bien été tapé.
# Utilisation : Quand on recopie un code c++, le faire dans un fichier à part puis faire `./hash.sh filename` et vérifier que le code obtenu est égal à celui indiqué dans le notebook.
# Non testé pour l'instant.
cpp -dD -P -fpreprocessed | tr -d '[:space:]' | md5sum | cut -c-6
