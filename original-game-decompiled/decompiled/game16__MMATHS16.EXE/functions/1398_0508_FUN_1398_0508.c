
/* ==== FUN_1398_0508 @ 1398:0508 ==== 
 * signature: undefined __stdcall16far FUN_1398_0508(void)
 * body: 1398:0508-1398:054b
 */

int __stdcall16far FUN_1398_0508(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [4];
  int local_e [2];
  int local_a [2];
  int local_6 [2];
  
  iVar1 = FUN_11c0_0732(local_12,unaff_SS,local_e,unaff_SS,local_a,unaff_SS,local_6,unaff_SS,param_1
                       );
  if (iVar1 != 0) {
    return local_e[0] * local_a[0] * local_6[0];
  }
  return -1;
}


