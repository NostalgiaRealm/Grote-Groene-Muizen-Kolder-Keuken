
/* ==== FUN_1540_1014 @ 1540:1014 ==== 
 * signature: undefined __stdcall16far FUN_1540_1014(void)
 * body: 1540:1014-1540:1062;1540:1064-1540:1097
 */

void __stdcall16far
FUN_1540_1014(undefined4 *param_1,undefined2 param_2,char param_3,int param_4,int *param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_10c;
  undefined1 local_10b;
  
  local_10b = 0;
  local_10c = 0;
  iVar1 = 0;
  if ((*param_5 == 1) && (param_5[1] == 0)) {
    FUN_1080_0f3a(&local_10c,unaff_SS,*(undefined4 *)(param_5 + 2));
  }
  else {
    iVar1 = param_5[2];
  }
  if (param_4 == 1) {
    if (param_3 != '\0') {
      return;
    }
    lVar2 = FUN_1600_60aa(&local_10c,unaff_SS,iVar1);
    if (lVar2 != 0) {
      *param_1 = 5;
      *(int *)(param_1 + 1) = (int)lVar2;
      *(undefined2 *)((int)param_1 + 6) = (int)((ulong)lVar2 >> 0x10);
    }
  }
  return;
}


