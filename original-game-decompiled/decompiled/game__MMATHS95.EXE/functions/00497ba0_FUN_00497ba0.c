
/* ==== FUN_00497ba0 @ 00497ba0 ==== 
 * signature: uint __stdcall FUN_00497ba0(undefined4 param_1, short param_2, LONG param_3, char * param_4, uint param_5)
 * body: 00497ba0-00497c04
 */

uint FUN_00497ba0(undefined4 param_1,short param_2,LONG param_3,char *param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = FUN_004ff6c2((int)param_2,param_3,0);
  while( true ) {
    if (param_5 == 0) {
      return uVar1 & 0xffff0000;
    }
    uVar1 = 0xf000;
    if (param_5 < 0xf001) {
      uVar1 = param_5;
    }
    uVar1 = FUN_004ff737((int)param_2,param_4,uVar1);
    if (uVar1 == 0xffffffff) break;
    param_5 = param_5 - uVar1;
    param_4 = param_4 + uVar1;
  }
  uVar1 = FUN_00464130(DAT_0051c478);
  return uVar1;
}


