
/* ==== FUN_12e0_2b04 @ 12e0:2b04 ==== 
 * signature: undefined __cdecl16far FUN_12e0_2b04(void)
 * body: 12e0:2b04-12e0:2b96
 */

void __cdecl16far FUN_12e0_2b04(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_14;
  int local_c;
  
  local_14 = (undefined4 *)CONCAT22(DAT_1610_2166,(undefined4 *)0x8864);
  local_c = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8864 + 8);
  if (0 < local_c) {
    iVar5 = 0;
    do {
      piVar3 = (int *)*local_14;
      iVar1 = ((int *)piVar3)[1];
      iVar4 = *piVar3 + iVar5;
      uVar2 = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(iVar4 + 0x14) = 0;
      if (*(char *)(iVar4 + 0x23) == '\0') {
        FUN_1590_016e(*(undefined2 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x1c));
      }
      FUN_1058_0a5e(uVar2);
      iVar5 = iVar5 + 0x10;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  FUN_1058_0a5e(*local_14);
  *local_14 = 0;
  return;
}


