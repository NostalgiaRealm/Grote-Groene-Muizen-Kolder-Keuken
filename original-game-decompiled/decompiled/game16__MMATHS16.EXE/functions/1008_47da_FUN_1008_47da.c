
/* ==== FUN_1008_47da @ 1008:47da ==== 
 * signature: undefined __cdecl16far FUN_1008_47da(void)
 * body: 1008:47da-1008:480d
 */

void __cdecl16far FUN_1008_47da(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined1 local_12 [4];
  undefined1 local_e [10];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  FUN_1008_5526(1,param_1,param_2,local_12,unaff_SS,local_e,unaff_SS);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return;
}


