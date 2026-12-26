
/* ==== FUN_1218_0eb0 @ 1218:0eb0 ==== 
 * signature: undefined __stdcall16far FUN_1218_0eb0(void)
 * body: 1218:0eb0-1218:0f18
 */

void __stdcall16far FUN_1218_0eb0(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_2a [38];
  undefined2 local_4;
  
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  local_4 = *(undefined2 *)(param_1 + 0xe);
  cVar2 = FUN_1218_0d98(param_1,param_2,uVar1,local_4,local_2a,unaff_SS);
  if (cVar2 != '\0') {
    uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if (*(char *)((int)DAT_1610_29f0 + 0x3c2) == '\0') {
      *(undefined1 *)((int)DAT_1610_29f0 + 0x3c2) = 1;
      FUN_10b0_0d3e(uVar1,local_4,DAT_1610_29f8,param_1,param_2);
      *(undefined1 *)((int)DAT_1610_29f0 + 0x3c2) = 0;
    }
    FUN_1168_0844(local_2a,unaff_SS);
  }
  return;
}


