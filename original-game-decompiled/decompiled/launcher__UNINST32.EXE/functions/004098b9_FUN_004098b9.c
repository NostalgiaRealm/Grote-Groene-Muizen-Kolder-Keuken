
/* ==== FUN_004098b9 @ 004098b9 ==== 
 * signature: char * __cdecl FUN_004098b9(LPCSTR param_1)
 * body: 004098b9-004098dc
 */

char * __cdecl FUN_004098b9(LPCSTR param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = lstrlenA(param_1);
  for (pcVar2 = param_1 + iVar1; param_1 < pcVar2; pcVar2 = pcVar2 + -1) {
    if (*pcVar2 == '\\') goto LAB_004098da;
  }
  if (*pcVar2 == '\\') {
LAB_004098da:
    pcVar2 = pcVar2 + 1;
  }
  return pcVar2;
}


