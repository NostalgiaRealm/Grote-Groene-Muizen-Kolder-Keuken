
/* ==== FUN_1098_08f0 @ 1098:08f0 ==== 
 * signature: undefined __stdcall16far FUN_1098_08f0(void)
 * body: 1098:08f0-1098:09b9
 */

void __stdcall16far FUN_1098_08f0(int *param_1,undefined2 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 local_4;
  
  FUN_1098_069e(0x1610);
  param_1[1] = *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x114);
  param_1[2] = *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x11c);
  pbVar1 = (byte *)*(undefined4 *)&DAT_1610_07f2;
  uVar3 = (undefined2)((ulong)pbVar1 >> 0x10);
  pbVar2 = (byte *)pbVar1;
  if ((*pbVar1 & 0x40) == 0) {
    *param_1 = *(int *)(pbVar2 + 0x112);
    param_1[3] = *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x118);
  }
  else {
    *param_1 = *(int *)(pbVar2 + 0x112) + *(int *)(pbVar2 + 0x118);
    param_1[3] = 0;
  }
  if ((*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xc) != 0) || (*(int *)&DAT_1610_0190 != 0)) {
    FUN_1360_08c8(param_1,param_2,param_1 + 2,param_2);
    local_4 = 0;
    FUN_1360_08c8(param_1 + 1,param_2,&local_4,unaff_SS);
    local_4 = 0;
    FUN_1360_08c8(param_1 + 3,param_2,&local_4,unaff_SS);
  }
  return;
}


