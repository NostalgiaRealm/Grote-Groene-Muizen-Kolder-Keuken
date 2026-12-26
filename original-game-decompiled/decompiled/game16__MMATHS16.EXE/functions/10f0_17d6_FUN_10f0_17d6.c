
/* ==== FUN_10f0_17d6 @ 10f0:17d6 ==== 
 * signature: undefined __stdcall16far FUN_10f0_17d6(void)
 * body: 10f0:17d6-10f0:1845
 */

void __stdcall16far FUN_10f0_17d6(int param_1,int param_2)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1610_2944;
  lVar2 = *(long *)(iVar4 + 0x3a);
  if (((int)lVar2 != param_1) || (*(int *)(iVar4 + 0x3c) != param_2)) {
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar4 = (int)*(undefined4 *)&DAT_1610_07f2;
    lVar3 = *(long *)(iVar4 + 0x140);
    if (lVar2 == lVar3) {
      FUN_10e0_08d6((int)lVar3,*(undefined2 *)(iVar4 + 0x142));
      *(undefined4 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x140) = 0;
    }
  }
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1610_2944;
  *(int *)(iVar4 + 0x3a) = param_1;
  *(int *)(iVar4 + 0x3c) = param_2;
  pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xe2);
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}


