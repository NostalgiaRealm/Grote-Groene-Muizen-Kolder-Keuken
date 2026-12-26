
/* ==== FUN_1380_0f04 @ 1380:0f04 ==== 
 * signature: undefined __stdcall16far FUN_1380_0f04(void)
 * body: 1380:0f04-1380:0f34;1380:0f36-1380:0fd4
 */

void __stdcall16far
FUN_1380_0f04(undefined2 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  if ((DAT_1610_2d30 < 4) && ((DAT_1610_2d30 != 3 || (DAT_1610_2d31 < 0x95)))) {
    FRAMERECT(unaff_CS,DAT_1610_2d36,param_3);
    return;
  }
  uVar1 = *param_3;
  uVar2 = ((undefined4 *)param_3)[1];
  uVar3 = GETSYSCOLOR();
  local_e = (undefined2)uVar1;
  local_c = (undefined2)((ulong)uVar1 >> 0x10);
  local_8 = (undefined2)((ulong)uVar2 >> 0x10);
  FUN_1380_0ec2(uVar3,local_8,*param_1,local_c,local_e,param_5);
  FUN_1380_0ec2(uVar3,(int)*(undefined4 *)(param_1 + 1),
                (int)((ulong)*(undefined4 *)(param_1 + 1) >> 0x10),local_c,*param_1,param_5);
  local_a = (undefined2)uVar2;
  FUN_1380_0ec2(uVar3,local_8,local_a,local_c,param_1[2],param_5);
  FUN_1380_0ec2(uVar3,local_8,(int)*(undefined4 *)(param_1 + 2),
                (int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10),*param_1,param_5);
  return;
}


