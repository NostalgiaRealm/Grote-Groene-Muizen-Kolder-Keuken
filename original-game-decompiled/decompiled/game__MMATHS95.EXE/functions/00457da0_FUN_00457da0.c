
/* ==== FUN_00457da0 @ 00457da0 ==== 
 * signature: undefined __stdcall FUN_00457da0(int * param_1, char param_2)
 * body: 00457da0-00457e34
 */

void FUN_00457da0(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_2c [44];
  
  uVar2 = FUN_00457d60(param_1,param_2);
  if (((char)uVar2 != '\0') && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    uVar3 = FUN_00457e40(param_1);
    if (param_2 == '\0') {
      FUN_00457530(param_1,'\0');
      FUN_004500e0(iVar1);
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_0042c040((int)local_2c,param_1);
        if ((char)uVar3 != '\0') {
          FUN_00405fb0(0x13);
          FUN_0042c110(param_1,(int)local_2c);
        }
      }
    }
    else {
      FUN_00457270(iVar1);
      FUN_0044cf00(iVar1);
      if ((char)uVar3 == '\0') {
        FUN_00457530(param_1,'\x01');
        FUN_00499920(param_1,0x14);
      }
    }
    FUN_00457af0(param_1);
  }
  return;
}


