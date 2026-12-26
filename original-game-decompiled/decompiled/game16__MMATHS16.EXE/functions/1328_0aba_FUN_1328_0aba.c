
/* ==== FUN_1328_0aba @ 1328:0aba ==== 
 * signature: undefined __stdcall16far FUN_1328_0aba(void)
 * body: 1328:0aba-1328:0b36;1328:0b38-1328:0b74
 */

int __stdcall16far FUN_1328_0aba(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  iVar1 = FUN_1140_0900(0x32,*param_1 + 6,piVar3[1],*param_1,piVar3[1]);
  DAT_1610_057a = *(undefined2 *)((int)*(undefined4 *)param_1 + 0x34);
  DAT_1610_057c = *(undefined2 *)((byte *)DAT_1610_07f2 + 8);
  if ((iVar1 != 0) && (iVar2 = FUN_1278_0098(2,param_1), iVar2 != 0)) {
    *(undefined2 *)((byte *)DAT_1610_07f2 + 8) = *(undefined2 *)((int)*(undefined4 *)param_1 + 0x34)
    ;
    DAT_1610_07fc = 0;
    DAT_1610_07f6 = *(undefined2 *)((byte *)DAT_1610_07f2 + 8);
    DAT_1610_07e6 = 1;
    *DAT_1610_07f2 = *DAT_1610_07f2 | 0x80;
    return iVar1;
  }
  iVar1 = *param_1;
  iVar2 = piVar3[1];
  FUN_1130_0c7c(*(undefined4 *)(iVar1 + 0x40));
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(uint *)(iVar1 + 0x32) = *(uint *)(iVar1 + 0x32) & 0xf8df;
  return 0;
}


