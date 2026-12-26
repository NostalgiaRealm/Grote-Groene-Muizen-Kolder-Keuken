
/* ==== FUN_1498_0b24 @ 1498:0b24 ==== 
 * signature: undefined __stdcall16far FUN_1498_0b24(void)
 * body: 1498:0b24-1498:0b70;1498:0b72-1498:0be9
 */

void __stdcall16far
FUN_1498_0b24(undefined4 param_1,undefined1 param_2,char param_3,undefined2 param_4,
             undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  undefined2 unaff_SS;
  
  if (param_5._2_2_ == 0) {
    FUN_1498_0ab0(CONCAT11((char)((uint)((int)&param_5 + 2) >> 8),param_3),(int)&param_5 + 2,
                  unaff_SS,&param_4,unaff_SS,param_7,param_8);
    if ((param_7 == 1) && (param_3 != '\0')) {
      FUN_1418_2248(&param_8,unaff_SS);
    }
  }
  if (param_7 == 0) {
    FUN_1498_1136(param_2,param_4,param_5,param_6,param_8);
    return;
  }
  if (param_7 == 1) {
    FUN_1498_050c(param_1,param_2,param_3,param_4,param_5,param_6,param_8);
    return;
  }
  if (param_7 != 2) {
    if (param_7 != 3) {
      return;
    }
    FUN_1498_1246(param_2,param_4,param_5,param_6,param_8);
    return;
  }
  FUN_1498_11b6(param_2,param_4,param_5,param_6,param_8);
  return;
}


