
/* ==== FUN_00421fb0 @ 00421fb0 ==== 
 * signature: undefined __stdcall FUN_00421fb0(int * param_1, uint param_2, int * param_3, int param_4)
 * body: 00421fb0-0042201d
 */

void FUN_00421fb0(int *param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = FUN_00421e40(param_1,param_2,param_3,param_4);
  *(int *)(iVar1 + 0x14) = iVar2;
  if (DAT_005125be != -0x6c) {
    if (iVar2 == 0) {
      if (DAT_005125be == 0) {
        DAT_005125be = 0x10;
      }
      if ((DAT_005125be != 0x10) && (DAT_005125be != -0x6c)) {
        *(undefined1 *)(iVar1 + 0xe) = 0;
        return;
      }
    }
    else if (param_4 != 2) {
      FUN_00421c40(iVar2);
    }
  }
  return;
}


