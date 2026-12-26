
/* ==== FUN_12c8_003e @ 12c8:003e ==== 
 * signature: undefined __cdecl16far FUN_12c8_003e(void)
 * body: 12c8:003e-12c8:009b
 */

int __cdecl16far FUN_12c8_003e(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *unaff_CS;
  uint *puVar4;
  int local_4;
  
  local_4 = ((int *)DAT_1610_28fc)[1];
  iVar3 = *DAT_1610_28fc;
  if (local_4 != 0 || *DAT_1610_28fc != 0) {
    do {
      puVar4 = unaff_CS;
      if (*(char *)(iVar3 + 0x6e) != '\0') {
        puVar4 = (uint *)&UINT_1610_1740;
        iVar2 = ISWINDOWVISIBLE(unaff_CS,*(undefined2 *)
                                          ((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x82) + 0x10)
                               );
        if (iVar2 != 0) {
          return iVar3;
        }
      }
      piVar1 = (int *)(iVar3 + 0x90);
      local_4 = *(int *)(iVar3 + 0x92);
      iVar3 = *piVar1;
      unaff_CS = puVar4;
    } while (local_4 != 0 || *piVar1 != 0);
  }
  return 0;
}


