
/* ==== FUN_1600_68d2 @ 1600:68d2 ==== 
 * signature: undefined __stdcall16far FUN_1600_68d2(void)
 * body: 1600:68d2-1600:690e;1600:6910-1600:6918
 */

undefined4 __stdcall16far
FUN_1600_68d2(undefined2 param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_4;
  
  while( true ) {
    iVar1 = FUN_1600_68b6(param_1,&local_4,unaff_SS,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_2 == iVar1) break;
    param_3 = param_3 + local_4;
  }
  return CONCAT22(param_4,param_3);
}


