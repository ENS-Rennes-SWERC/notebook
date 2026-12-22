/**
 * Description : Calcule la somme des éléments d'un vecteur.
 * Utilisation : ll sum = Sum(v);
 * Complexité : O(n).
*/
ll Sum(vector<ll>& v) {
  int n = sz(v);
  ll sum = 0;
  for (int i = 0; i < n; i++) sum += v[i];
  return sum;
}