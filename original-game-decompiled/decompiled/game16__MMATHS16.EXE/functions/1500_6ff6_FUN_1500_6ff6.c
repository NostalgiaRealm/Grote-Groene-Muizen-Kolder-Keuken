
/* ==== FUN_1500_6ff6 @ 1500:6ff6 ==== 
 * signature: undefined __stdcall16far FUN_1500_6ff6(void)
 * body: 1500:6ff6-1500:702a;1500:702c-1500:7032
 */

undefined2 __stdcall16far FUN_1500_6ff6(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  undefined1 local_144 [314];
  long local_a;
  undefined2 local_6;
  
  FUN_14f8_2970(param_1,param_2,local_144,unaff_SS);
  FUN_14f8_2c84(&local_a,unaff_SS,local_144,unaff_SS);
  if (local_a == 8) {
    return local_6;
  }
  return 0xffff;
}


