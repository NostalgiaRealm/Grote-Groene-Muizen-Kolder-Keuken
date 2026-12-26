
/* ==== FUN_1218_0f1a @ 1218:0f1a ==== 
 * signature: undefined __stdcall16far FUN_1218_0f1a(void)
 * body: 1218:0f1a-1218:0f6f
 */

void __stdcall16far FUN_1218_0f1a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined2 unaff_SS;
  undefined1 local_2a [38];
  undefined2 local_4;
  
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  local_4 = *(undefined2 *)(param_1 + 0xe);
  cVar2 = FUN_1218_0d98(param_1,param_2,uVar1,local_4,local_2a,unaff_SS);
  if (cVar2 != '\0') {
    DAT_1610_098e = 0;
    FUN_10b0_13be(param_1,param_2,uVar1,local_4,DAT_1610_29f8);
    FUN_1168_0844(local_2a,unaff_SS);
  }
  return;
}


