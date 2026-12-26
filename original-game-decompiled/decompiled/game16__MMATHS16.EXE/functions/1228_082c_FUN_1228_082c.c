
/* ==== FUN_1228_082c @ 1228:082c ==== 
 * signature: undefined __stdcall16far FUN_1228_082c(void)
 * body: 1228:082c-1228:0882
 */

undefined4 __stdcall16far
FUN_1228_082c(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_2c [38];
  undefined4 local_6;
  
  iVar1 = 0;
  local_6 = param_4;
  do {
    iVar1 = FUN_1228_03ee(param_1,param_2,local_2c,unaff_SS,param_3,&local_6,unaff_SS,param_5,iVar1)
    ;
  } while (iVar1 != 0x12);
  if (param_1[0x109] != 0) {
    *param_1 = 0;
    param_1[0x84] = 0;
  }
  return local_6;
}


