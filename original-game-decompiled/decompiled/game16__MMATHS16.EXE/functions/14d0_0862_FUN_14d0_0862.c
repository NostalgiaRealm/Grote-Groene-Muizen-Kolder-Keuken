
/* ==== FUN_14d0_0862 @ 14d0:0862 ==== 
 * signature: undefined __stdcall16far FUN_14d0_0862(void)
 * body: 14d0:0862-14d0:08c8;14d0:08ca-14d0:08e5
 */

void __stdcall16far FUN_14d0_0862(byte *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  pbVar3[1] = 0;
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_14d0_05c6(local_e,param_2);
  local_a = *puVar1;
  lVar6 = FUN_1010_02c0(local_a);
  local_4 = (undefined2)((ulong)lVar6 >> 0x10);
  if (lVar6 != 0) {
    FUN_11e0_0e4a(0x106,param_1,1,lVar6);
  }
  if (*param_1 == 0xff) {
    uVar2 = 0xffff;
    pbVar4 = pbVar3;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar4 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_1;
  }
  if (uVar2 == 0) {
    FUN_14b0_0452(pbVar3,uVar5,0,local_a);
  }
  return;
}


