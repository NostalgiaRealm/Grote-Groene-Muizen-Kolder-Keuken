
/* ==== FUN_11c0_03b2 @ 11c0:03b2 ==== 
 * signature: undefined __stdcall16far FUN_11c0_03b2(void)
 * body: 11c0:03b2-11c0:0460
 */

void __stdcall16far FUN_11c0_03b2(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_6;
  
  iVar3 = ((int *)param_2)[1];
  puVar4 = (undefined4 *)(*param_2 + param_1 * 0x16 + 0x16);
  puVar6 = &local_1c;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)puVar4;
  FUN_1168_09c0(local_1c);
  FUN_11c0_03a2(local_18);
  FUN_1058_0a5e(local_14);
  FUN_1168_09c0(local_10);
  FUN_1058_0a5e(local_c);
  local_6 = CONCAT22((int)((ulong)*(undefined4 *)param_2 >> 0x10),
                     (int)*(undefined4 *)param_2 + param_1 * 0x16 + 0x16);
  FUN_1120_0e94(0x16,local_6);
  *(undefined2 *)((int)local_6 + 0x14) = *(undefined2 *)((int)*(undefined4 *)param_2 + 0x14);
  *(int *)((int)*(undefined4 *)param_2 + 0x14) = param_1;
  if (*(int *)0x87be == param_1) {
    *(undefined2 *)0x87be = 0xffff;
  }
  return;
}


