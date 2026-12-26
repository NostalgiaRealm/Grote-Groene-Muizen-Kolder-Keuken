
/* ==== FUN_1378_0d68 @ 1378:0d68 ==== 
 * signature: undefined __stdcall16far FUN_1378_0d68(void)
 * body: 1378:0d68-1378:0db0;1378:0db2-1378:0dd4
 */

void __stdcall16far FUN_1378_0d68(long *param_1,int param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) {
    if (*(int *)((int)*param_1 + 0x42) != 0) {
      SENDMESSAGE(unaff_CS,0x8cc,unaff_SS,0,0x412);
      FUN_1378_009c(1,param_1,param_2);
      return;
    }
    if (*(long *)((int)*param_1 + 0x3e) != 0) {
      FUN_1378_075e(1,8,param_1,param_2);
    }
  }
  return;
}


