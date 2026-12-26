
/* ==== FUN_1278_0b6e @ 1278:0b6e ==== 
 * signature: undefined __stdcall16far FUN_1278_0b6e(void)
 * body: 1278:0b6e-1278:0ca9
 */

void __stdcall16far FUN_1278_0b6e(int param_1,undefined2 param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  
  uVar4 = 0x1610;
  *(undefined2 *)0x93c = 1;
  *(int *)0x938 = param_1;
  *(undefined2 *)0x93a = param_2;
  if (*(int *)0x94c != 0) {
    FUN_10e0_0be4(2);
  }
  FUN_1010_0546(0x2ac4,unaff_SS);
  FUN_1010_0592(param_1,param_2);
  *(int *)&DAT_1610_0942 = *(int *)&DAT_1610_0942 + 1;
  UPDATEWINDOW(0x1010,*(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x10),
               uVar4);
  *(int *)&DAT_1610_0942 = *(int *)&DAT_1610_0942 + -1;
  FUN_1138_04c8((int)*(undefined4 *)&DAT_1610_08e4,
                (int)((ulong)*(undefined4 *)&DAT_1610_08e4 >> 0x10),
                (int)*(undefined4 *)(param_1 + 0x18),
                (int)((ulong)*(undefined4 *)(param_1 + 0x18) >> 0x10));
  *(int *)0x8e0 = param_1;
  *(undefined2 *)0x8e2 = param_2;
  iVar3 = *(int *)(param_1 + 0x5a) * 4;
  iVar2 = *(int *)(iVar3 + 0x6ca8);
  uVar4 = *(undefined2 *)(iVar3 + 0x6caa);
  FUN_1138_04c8((int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                (int)*(undefined4 *)(param_1 + 0x7a),
                (int)((ulong)*(undefined4 *)(param_1 + 0x7a) >> 0x10));
  FUN_10f0_0470((int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),iVar2,uVar4,
                *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x10));
  FUN_1010_0aba((int)*(undefined4 *)(param_1 + 0x18),
                (int)((ulong)*(undefined4 *)(param_1 + 0x18) >> 0x10),
                (int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                (int)*(undefined4 *)&DAT_1610_08e4,
                (int)((ulong)*(undefined4 *)&DAT_1610_08e4 >> 0x10));
  FUN_10b0_0a4e((int)*(undefined4 *)(param_1 + 0x7a),
                (int)((ulong)*(undefined4 *)(param_1 + 0x7a) >> 0x10));
  pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13);
  *pbVar1 = *pbVar1 & 0xfe;
  FUN_1138_04c8((int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),
                (int)*(undefined4 *)(param_1 + 0x18),
                (int)((ulong)*(undefined4 *)(param_1 + 0x18) >> 0x10));
  FUN_1010_0ada((int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),iVar2,uVar4);
  FUN_1010_07d6((int)*(undefined4 *)&DAT_1610_0810,
                (int)((ulong)*(undefined4 *)&DAT_1610_0810 >> 0x10),*(undefined2 *)(iVar2 + 8));
  *(undefined4 *)0x938 = 0;
  return;
}


