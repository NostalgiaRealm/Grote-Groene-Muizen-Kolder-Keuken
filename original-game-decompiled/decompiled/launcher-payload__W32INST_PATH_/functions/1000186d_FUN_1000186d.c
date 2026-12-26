
/* ==== FUN_1000186d @ 1000186d ==== 
 * signature: undefined __cdecl FUN_1000186d(int param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 1000186d-10001901
 */

void __cdecl FUN_1000186d(int param_1,LPCSTR param_2,LPCSTR param_3)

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
  if (*puVar1 <= uVar3) {
    if (*(uint *)(param_1 + 8) <= uVar3) {
      return;
    }
    lstrcpyA((LPSTR)(*(int *)(param_1 + 0xc) * uVar3 + *(int *)(param_1 + 0x18)),&local_24);
    *puVar1 = *puVar1 + 1;
  }
  lstrcpyA((LPSTR)(*(int *)(param_1 + 0x10) * uVar3 + *(int *)(param_1 + 0x1c)),param_3);
  return;
}


