
/* ==== FUN_1070_0322 @ 1070:0322 ==== 
 * signature: undefined __stdcall16far FUN_1070_0322(void)
 * body: 1070:0322-1070:034d
 */

void __stdcall16far FUN_1070_0322(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_20 [30];
  
  iVar1 = 6;
  do {
    FUN_1010_0db0(local_20,unaff_SS,param_1,param_2,param_3,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x36);
  return;
}


