
/* ==== FUN_1180_101e @ 1180:101e ==== 
 * signature: undefined __stdcall16far FUN_1180_101e(void)
 * body: 1180:101e-1180:1063
 */

undefined2 __stdcall16far
FUN_1180_101e(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if (param_4._2_2_ != 0 || (int)param_4 != 0) {
    if (param_3 != 0 || param_2 != 0) {
      cVar1 = FUN_1180_0d02(&local_6,unaff_SS,param_2,param_3);
      if (cVar1 != '\0') {
        FUN_1180_0fe6(param_1,local_6,param_4);
        return 1;
      }
    }
  }
  return 0;
}


