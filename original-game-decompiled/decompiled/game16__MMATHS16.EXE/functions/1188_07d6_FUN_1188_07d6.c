
/* ==== FUN_1188_07d6 @ 1188:07d6 ==== 
 * signature: undefined __stdcall16far FUN_1188_07d6(void)
 * body: 1188:07d6-1188:09b1
 */

void __stdcall16far FUN_1188_07d6(char param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_1020_0e76(param_2 + 0x4b5,param_3);
  FUN_1020_0e76(param_2 + 0x50b,param_3);
  *(undefined1 *)(param_2 + 0x5c1) = 0;
  puVar2 = param_2 + 0x4c1;
  iVar1 = 0x30;
  puVar3 = param_2 + 0x4f1;
  do {
    *(undefined2 *)puVar2 = 0x8000;
    *(undefined2 *)puVar3 = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
    puVar3 = (undefined4 *)((int)puVar3 + 2);
  } while (iVar1 != 0);
  FUN_1068_0584(param_2,param_3);
  *param_2 = 0x14;
  *(undefined2 *)(param_2 + 4) = 0x14;
  *(undefined2 *)((int)param_2 + 0x12) = 0;
  *(undefined2 *)(param_2 + 5) = 0x14;
  *(undefined2 *)((int)param_2 + 0x16) = 0;
  param_2[2] = 0;
  param_2[0x4ad] = 0;
  *(undefined1 *)((int)param_2 + 0x1701) = 0;
  *(undefined1 *)((int)param_2 + 0x1703) = 0;
  *(undefined1 *)((int)param_2 + 0x1702) = 0;
  *(undefined2 *)((int)param_2 + 0x16f6) = 0xf;
  FUN_1020_0e76(param_2 + 0x4aa,param_3);
  FUN_1020_0e76(param_2 + 0x511,param_3);
  FUN_1020_0e76(param_2 + 0x50f,param_3);
  FUN_1020_0e76(param_2 + 0x4bb,param_3);
  FUN_1020_0e76(param_2 + 0x521,param_3);
  FUN_1020_0e76(param_2 + 0x51f,param_3);
  FUN_1020_0e76(param_2 + 0x513,param_3);
  FUN_1020_0e76(param_2 + 0x515,param_3);
  FUN_1020_0e76(param_2 + 0x517,param_3);
  FUN_1020_0e76(param_2 + 0x51b,param_3);
  FUN_1020_0e76(param_2 + 0x519,param_3);
  *(undefined1 *)(param_2 + 0x5c0) = 0;
  if (param_1 != '\0') {
    FUN_1120_0e94(0x240,param_2 + 0x525,param_3);
    FUN_1120_0e94(0x14,(int)param_2 + 0x16da,param_3);
  }
  *(undefined2 *)(param_2 + 0x5b5) = 0x8000;
  *(undefined2 *)((int)param_2 + 0x16d6) = 0x8000;
  *(undefined2 *)(param_2 + 0x5b6) = 0x8000;
  *(undefined1 *)((int)param_2 + 0x16ff) = 0;
  *(undefined1 *)((int)param_2 + 0x16fa) = *(undefined1 *)((int)DAT_1610_29f0 + 0x45);
  param_2[0x523] = 0;
  *(undefined2 *)((int)param_2 + 0x16ee) = 0;
  *(undefined2 *)(param_2 + 0x5bc) = 0;
  *(undefined2 *)((int)param_2 + 0x16f2) = 0;
  *(undefined2 *)(param_2 + 0x5be) = 0;
  return;
}


