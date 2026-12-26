
/* ==== FUN_1120_0c00 @ 1120:0c00 ==== 
 * signature: undefined __stdcall16far FUN_1120_0c00(void)
 * body: 1120:0c00-1120:0c61
 */

undefined4 __stdcall16far FUN_1120_0c00(undefined4 *param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined1 local_8 [2];
  undefined4 local_6;
  
  local_c = 0;
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    local_6 = FUN_1068_0574(param_1,param_2);
    FUN_1010_0446(local_8,unaff_SS,param_1,param_2);
    FUN_1168_00ce(local_6,&local_c,unaff_SS,*param_1);
    FUN_1010_0474(local_8,unaff_SS,param_1,param_2);
  }
  return local_c;
}


