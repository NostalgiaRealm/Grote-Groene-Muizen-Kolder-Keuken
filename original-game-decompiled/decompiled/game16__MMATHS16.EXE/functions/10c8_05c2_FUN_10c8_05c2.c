
/* ==== FUN_10c8_05c2 @ 10c8:05c2 ==== 
 * signature: undefined __stdcall16far FUN_10c8_05c2(void)
 * body: 10c8:05c2-10c8:060c
 */

undefined4 __stdcall16far FUN_10c8_05c2(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  local_6 = 0;
  if ((param_3 != 0 || param_2 != (undefined4 *)0x0) && (*(int *)((int)*param_2 + 0xe) == -0x4000))
  {
    FUN_1010_0d76(param_1,&local_6,unaff_SS,*param_2);
  }
  return local_6;
}


