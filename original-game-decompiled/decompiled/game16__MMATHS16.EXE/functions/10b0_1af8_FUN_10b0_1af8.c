
/* ==== FUN_10b0_1af8 @ 10b0:1af8 ==== 
 * signature: undefined __stdcall16far FUN_10b0_1af8(void)
 * body: 10b0:1af8-10b0:1b5b
 */

void __stdcall16far FUN_10b0_1af8(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1610_2944;
  if ((*(int *)(iVar2 + 0x34) != param_1) || (*(int *)(iVar2 + 0x36) != param_2)) {
    pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x40);
    *pbVar1 = *pbVar1 | 1;
    *(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x34) = param_1;
    *(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x36) = param_2;
  }
  if ((param_2 == 0) || (param_1 == 0)) {
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x10a) = 0;
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x10c) = *(undefined4 *)&DAT_1610_07d4;
  }
  FUN_10b0_1a66(0x1610);
  return;
}


