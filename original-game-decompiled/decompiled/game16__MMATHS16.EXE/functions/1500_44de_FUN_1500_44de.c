
/* ==== FUN_1500_44de @ 1500:44de ==== 
 * signature: undefined __stdcall16far FUN_1500_44de(void)
 * body: 1500:44de-1500:4532;1500:4534-1500:4540
 */

void __stdcall16far FUN_1500_44de(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_6;
  
  cVar1 = FUN_11c0_1010(&local_6,unaff_SS,0x20004);
  if (cVar1 != '\0') {
    if (0 < local_6) {
      uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar2 = (int)*param_2;
      if (local_6 <= *(long *)(iVar2 + 8)) {
        iVar2 = (int)local_6 * 0x10 + iVar2;
        *param_1 = *(undefined4 *)(iVar2 + 4);
        ((undefined4 *)param_1)[1] = *(undefined4 *)(iVar2 + 8);
        return;
      }
    }
    FUN_1500_64f4();
  }
  return;
}


