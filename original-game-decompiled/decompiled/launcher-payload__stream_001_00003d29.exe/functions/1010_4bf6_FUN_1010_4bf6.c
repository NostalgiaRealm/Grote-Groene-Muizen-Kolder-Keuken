
/* ==== FUN_1010_4bf6 @ 1010:4bf6 ==== 
 * signature: undefined __cdecl16far FUN_1010_4bf6(void)
 * body: 1010:4bf6-1010:4ca8
 */

int __cdecl16far
FUN_1010_4bf6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 *param_12,
             undefined2 param_13,undefined2 param_14,undefined4 param_15)

{
  int iVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = FUN_1010_57a8(param_1,param_2);
  if (iVar1 == 0) {
    VERFINDFILE(0x1010,(undefined2)param_15,param_15._2_2_,param_13,param_14,(undefined2 *)param_12,
                param_12._2_2_,param_10,param_11,param_8,param_9,param_6,param_7,param_4,param_5);
  }
  else {
    local_6 = *param_12;
    local_4 = 0;
    _WOWCALLPROC32(DAT_1018_0998,DAT_1018_099a,0x7f,0,8,0,param_3,0,param_4,param_5,param_6,param_7,
                   param_8,param_9,param_10,param_11,&local_6);
  }
  return iVar1;
}


