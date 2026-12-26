
/* ==== FUN_13e8_0f62 @ 13e8:0f62 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0f62(void)
 * body: 13e8:0f62-13e8:0f90;13e8:0f92-13e8:102b
 */

undefined4 __stdcall16far FUN_13e8_0f62(long *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long lVar4;
  undefined4 local_10;
  undefined2 local_c [2];
  undefined2 local_8;
  undefined2 local_4;
  
  uVar3 = FUN_1010_0122(param_2);
  local_4 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar1 = (int)uVar3;
  if (*param_1 == 100) {
    if ((int)((long *)param_1)[1] == 0x24e && *(int *)((int)(long *)param_1 + 6) == 0) {
      FUN_1040_0e20(local_c,unaff_SS,param_2);
      local_10 = *(undefined4 *)(iVar1 + 0x14);
      lVar4 = FUN_1450_2632(iVar1 + 0x14,local_4,((long *)param_1)[2]);
      local_8 = (undefined2)((ulong)lVar4 >> 0x10);
      uVar2 = (undefined2)lVar4;
      if (lVar4 == 0) {
        FUN_10c0_10be(&local_10,unaff_SS);
        FUN_13e8_0e16(iVar1,local_4);
        *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
        FUN_1220_0868(0x2004,param_2);
      }
      else {
        *(undefined4 *)(iVar1 + 0x14) = local_10;
      }
      FUN_1040_0c48(local_c[0],param_2);
      goto LAB_13e8_1021;
    }
    uVar2 = 0xbbc;
  }
  else {
    uVar2 = 0xbbb;
  }
  local_8 = 0x8004;
LAB_13e8_1021:
  return CONCAT22(local_8,uVar2);
}


