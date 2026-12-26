
/* ==== FUN_13e8_02b4 @ 13e8:02b4 ==== 
 * signature: undefined __stdcall16far FUN_13e8_02b4(void)
 * body: 13e8:02b4-13e8:0314
 */

void __stdcall16far FUN_13e8_02b4(int param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_2a [38];
  undefined2 local_4;
  
  local_4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0xc) >> 0x10);
  iVar2 = (int)*(undefined4 *)(param_1 + 0xc);
  cVar1 = FUN_1050_2096(4,*(undefined4 *)(iVar2 + 0x20));
  if (cVar1 != '\0') {
    cVar1 = FUN_1218_0d98(param_1,param_2,iVar2,local_4,local_2a,unaff_SS);
    if (cVar1 != '\0') {
      FUN_13e8_022a(*(undefined4 *)(iVar2 + 0x26),param_1,param_2,DAT_1610_2a20);
      FUN_1168_0844(local_2a,unaff_SS);
    }
  }
  return;
}


