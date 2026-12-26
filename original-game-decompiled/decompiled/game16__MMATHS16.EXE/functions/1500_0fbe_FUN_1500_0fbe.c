
/* ==== FUN_1500_0fbe @ 1500:0fbe ==== 
 * signature: undefined __stdcall16far FUN_1500_0fbe(void)
 * body: 1500:0fbe-1500:1049
 */

void __stdcall16far FUN_1500_0fbe(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_6;
  
  cVar1 = FUN_11c0_1010(&local_6,unaff_SS,0x20004);
  if (cVar1 != '\0') {
    if ((local_6 < 1) || (*(long *)((int)*param_1 + 8) < local_6)) {
      FUN_1500_64f4();
    }
    else {
      local_6 = local_6 + -1;
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      FUN_1058_0a96(*(undefined4 *)(iVar2 + (int)local_6 * 8 + 0x14),
                    *(undefined4 *)(iVar2 + (int)local_6 * 8 + 0x18));
      FUN_10c8_040a(local_6,param_1);
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      if (*(long *)(iVar2 + 8) <= *(long *)(iVar2 + 0xc) >> 1) {
        FUN_1120_0a74(param_1);
        return;
      }
    }
  }
  return;
}


