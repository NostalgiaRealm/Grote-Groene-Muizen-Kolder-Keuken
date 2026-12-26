
/* ==== FUN_1600_6052 @ 1600:6052 ==== 
 * signature: undefined __stdcall16far FUN_1600_6052(void)
 * body: 1600:6052-1600:60a8
 */

void __stdcall16far
FUN_1600_6052(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined1 local_16 [12];
  undefined4 *local_a;
  undefined1 local_6 [2];
  undefined1 local_4 [2];
  
  FUN_1560_0882(0,local_6,unaff_SS,local_4,unaff_SS,local_16,unaff_SS,param_3,param_4,&local_a,
                unaff_SS);
  if (local_a != (undefined4 *)0x0) {
    *(undefined2 *)((int)*local_a + 0x18) = param_1;
  }
  FUN_1558_0aec(0,0,local_16,unaff_SS,0,param_3,param_4);
  return;
}


