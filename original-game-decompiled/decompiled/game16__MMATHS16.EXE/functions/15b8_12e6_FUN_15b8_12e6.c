
/* ==== FUN_15b8_12e6 @ 15b8:12e6 ==== 
 * signature: undefined __stdcall16far FUN_15b8_12e6(void)
 * body: 15b8:12e6-15b8:1340;15b8:1342-15b8:136c
 */

undefined4 __stdcall16far
FUN_15b8_12e6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined4 param_7)

{
  uint in_DX;
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_e;
  undefined2 local_c;
  uint local_a;
  int local_6;
  undefined2 local_4;
  
  uVar3 = 0x1610;
  local_4 = (undefined2)((ulong)param_7 >> 0x10);
  iVar2 = (int)param_7;
  if (*(int *)(iVar2 + 0x12) == 0 && *(int *)(iVar2 + 0x10) == 0) {
    uVar3 = 0x14;
  }
  else {
    local_a = FUN_15c0_04ec(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x12),param_5,
                            param_6,0x3120,0x1608,&local_e);
    uVar1 = in_DX | local_a;
    if (uVar1 != 0) {
      local_6 = iVar2;
      uVar3 = FUN_15b8_05a6(iVar2,local_4,local_a,in_DX,local_e,local_c,param_3,param_4,param_1,
                            param_2,uVar3);
      return CONCAT22(uVar1,uVar3);
    }
    uVar3 = 5;
  }
  return CONCAT22(0x8004,uVar3);
}


