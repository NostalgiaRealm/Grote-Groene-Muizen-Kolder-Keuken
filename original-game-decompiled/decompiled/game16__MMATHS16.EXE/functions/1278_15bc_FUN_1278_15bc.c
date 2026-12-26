
/* ==== FUN_1278_15bc @ 1278:15bc ==== 
 * signature: undefined __stdcall16far FUN_1278_15bc(void)
 * body: 1278:15bc-1278:1636
 */

void __stdcall16far FUN_1278_15bc(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  FUN_1138_04c8((int)*(undefined4 *)(param_1 + 0x18),
                (int)((ulong)*(undefined4 *)(param_1 + 0x18) >> 0x10),
                (int)*(undefined4 *)&DAT_1610_08e4,
                (int)((ulong)*(undefined4 *)&DAT_1610_08e4 >> 0x10));
  *(undefined4 *)0x8e0 = 0;
  iVar3 = *(int *)(param_1 + 0x5a) * 4;
  iVar1 = *(int *)(iVar3 + 0x6ca8);
  uVar2 = *(undefined2 *)(iVar3 + 0x6caa);
  FUN_1010_0ada((int)*(undefined4 *)&DAT_1610_08e4,
                (int)((ulong)*(undefined4 *)&DAT_1610_08e4 >> 0x10),iVar1,uVar2);
  FUN_1010_07d6((int)*(undefined4 *)&DAT_1610_08e4,
                (int)((ulong)*(undefined4 *)&DAT_1610_08e4 >> 0x10),*(undefined2 *)(iVar1 + 8));
  FUN_1010_0592((int)*(undefined4 *)0x2ac4,(int)((ulong)*(undefined4 *)0x2ac4 >> 0x10));
  *(undefined2 *)0x93c = 0;
  return;
}


