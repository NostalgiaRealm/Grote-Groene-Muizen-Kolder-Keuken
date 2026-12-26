
/* ==== FUN_00492b20 @ 00492b20 ==== 
 * signature: undefined4 __stdcall FUN_00492b20(short param_1, int * param_2)
 * body: 00492b20-00492ba0
 */

undefined4 FUN_00492b20(short param_1,int *param_2)

{
  short local_8;
  short local_6;
  undefined4 local_4;
  
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_00417310(param_2,1);
    FUN_00417100(param_2,1,(undefined1 *)0x0);
    FUN_00492f80(param_2,param_1,(short *)((int)&local_4 + 2),(short *)&local_4,&local_8,&local_6);
    local_4 = CONCAT22(local_4._2_2_,(short)local_4 + local_8);
    FUN_00417100(param_2,0,(undefined1 *)0x0);
    FUN_00417310(param_2,0);
    return local_4;
  }
  return 0;
}


