
/* ==== FUN_1090_06d8 @ 1090:06d8 ==== 
 * signature: undefined __stdcall16far FUN_1090_06d8(void)
 * body: 1090:06d8-1090:0773
 */

undefined2 __stdcall16far FUN_1090_06d8(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  
  lVar6 = FUN_1060_0b22(0,0,param_1,
                        *(undefined4 *)
                         (param_2 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0x87a4 + 0x16));
  if (lVar6 != 0) {
    iVar1 = *(int *)((int)lVar6 + 4);
    iVar3 = iVar1 * 0xe;
    uVar2 = *(undefined4 *)
             *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x87a4 + param_2 * 0x16 + 0x1a);
    uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar4 = (int)uVar2;
    if ((*(int *)(iVar4 + iVar3 + 0x14) == 0x2c2) && (*(int *)(iVar4 + iVar3 + 0x16) == 0x1098)) {
      *(int *)0x8830 = iVar1;
      FUN_1058_0bd6();
      FUN_1098_02c2();
      return 1;
    }
  }
  return 0;
}


