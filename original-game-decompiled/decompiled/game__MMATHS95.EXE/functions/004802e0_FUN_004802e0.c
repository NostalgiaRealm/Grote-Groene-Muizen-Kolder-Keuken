
/* ==== FUN_004802e0 @ 004802e0 ==== 
 * signature: undefined __stdcall FUN_004802e0(int param_1, uint param_2, int param_3)
 * body: 004802e0-00480374
 */

void FUN_004802e0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  short sVar2;
  uint *puVar3;
  
  if (((((param_2 & 0xffff0000) == 0) && (param_2 != 0x7fff)) && ((param_2 & 0x8000) == 0)) &&
     ((sVar2 = (short)param_2, -1 < sVar2 && (sVar2 < 0x20)))) {
    iVar1 = (int)sVar2;
    puVar3 = (uint *)(param_1 + 2);
    *puVar3 = *(uint *)((int)&DAT_00513a86 + iVar1 * 0xe);
    if (*(int **)(&DAT_00513a8a + iVar1 * 0xe) != (int *)0x0) {
      if (param_3 != 0) {
        FUN_00488010(**(int **)(&DAT_00513a8a + iVar1 * 0xe),puVar3,param_1 + 8,param_1 + 8,0x100);
      }
      *puVar3 = *(uint *)((int)&DAT_00513a82 + iVar1 * 0xe);
      FUN_00480ab0(*(int **)(&DAT_00513a8a + iVar1 * 0xe));
    }
    FUN_004800d0(sVar2);
  }
  return;
}


