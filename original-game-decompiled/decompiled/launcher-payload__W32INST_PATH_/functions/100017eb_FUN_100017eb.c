
/* ==== FUN_100017eb @ 100017eb ==== 
 * signature: undefined __cdecl FUN_100017eb(int param_1, LPCSTR param_2, LPSTR param_3)
 * body: 100017eb-1000186c
 */

void __cdecl FUN_100017eb(int param_1,LPCSTR param_2,LPSTR param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  CHAR local_24;
  CHAR local_23 [31];
  
  local_24 = '%';
  uVar3 = 0;
  lstrcpyA(local_23,param_2);
  lstrcatA(&local_24,&DAT_1000307c);
  puVar1 = (uint *)(param_1 + 0x14);
  if (*puVar1 != 0) {
    do {
      iVar2 = lstrcmpA((LPCSTR)(uVar3 * *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18)),
                       &local_24);
      if (iVar2 == 0) break;
      uVar3 = (uint)(ushort)((short)uVar3 + 1);
    } while (uVar3 < *puVar1);
  }
  if (uVar3 < *puVar1) {
    lstrcpyA(param_3,(LPCSTR)(*(int *)(param_1 + 0x10) * uVar3 + *(int *)(param_1 + 0x1c)));
  }
  else {
    *param_3 = '\0';
  }
  return;
}


