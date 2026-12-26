
/* ==== FUN_1130_07ca @ 1130:07ca ==== 
 * signature: undefined __stdcall16far FUN_1130_07ca(void)
 * body: 1130:07ca-1130:085a;1130:085c-1130:0882;1130:0884-1130:08ac;1130:08ae-1130:08b6
 */

long __stdcall16far FUN_1130_07ca(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined1 local_20 [4];
  int local_1c;
  int local_1a;
  undefined1 local_12 [4];
  undefined1 local_e [2];
  undefined2 local_c;
  undefined4 local_a;
  int local_6;
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)((ulong)*param_1 >> 0x10);
  local_6 = (int)*param_1;
  if (*(int *)(local_6 + 0xe) == -0x4000) {
    if ((*(long *)(local_6 + 0x40) != 0) && ((*(byte *)(local_6 + 0x32) & 0x20) != 0)) {
      local_a._0_2_ = 0;
      local_a._2_2_ = 0;
      local_a = 0;
      if (*(int *)(local_6 + 0x34) == *(int *)&DAT_1610_0678) {
        FUN_1010_0d76(local_e,unaff_SS,local_12,unaff_SS,local_6,uStack_4);
        iVar1 = GLOBALHANDLE(0x1010,local_c);
        if (iVar1 == 0) {
          local_a = 0;
        }
        else {
          local_a = GLOBALSIZE();
        }
      }
      lVar3 = FUN_1010_0140(*(undefined4 *)(local_6 + 0x40));
      return local_a + lVar3;
    }
    if (*(int *)(local_6 + 0x38) != 0) {
      iVar1 = GETOBJECT(unaff_CS,local_20,unaff_SS,0xe);
      if (iVar1 != 0) {
        return (long)local_1c * (long)local_1a;
      }
    }
  }
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  if (*(int *)(iVar1 + 6) < *(int *)(iVar1 + 10)) {
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    iVar1 = (*(int *)(iVar1 + 10) - *(int *)(iVar1 + 6)) * (*(uint *)(iVar1 + 4) & 0x3fff);
  }
  else {
    iVar1 = 0;
  }
  return (long)iVar1;
}


