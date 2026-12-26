
/* ==== FUN_00457530 @ 00457530 ==== 
 * signature: undefined __stdcall FUN_00457530(int * param_1, char param_2)
 * body: 00457530-0045758a
 */

void FUN_00457530(int *param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_2c [44];
  
  if (*(char *)(*param_1 + 0x47) == '\0') {
    return;
  }
  uVar1 = FUN_0042c040((int)local_2c,param_1);
  if ((char)uVar1 == '\0') {
    return;
  }
  if (param_2 == '\0') {
    uVar1 = FUN_00457e40(param_1);
    if ((char)uVar1 == '\0') goto LAB_00457579;
    iVar2 = 0x13;
  }
  else {
    iVar2 = 0x12;
  }
  FUN_00411470(0x34,iVar2,DAT_005125d4);
LAB_00457579:
  FUN_0042c110(param_1,(int)local_2c);
  return;
}


