
/* ==== FUN_1000_53be @ 1000:53be ==== 
 * signature: undefined4 __cdecl16near FUN_1000_53be(void)
 * body: 1000:53be-1000:53e6
 */

undefined4 __cdecl16near FUN_1000_53be(void)

{
  code *pcVar1;
  byte bVar2;
  int in_AX;
  uint uVar3;
  undefined2 in_CX;
  undefined2 *in_DX;
  undefined2 extraout_DX;
  undefined2 *puVar4;
  
  if (in_AX == 0) {
    pcVar1 = (code *)swi(0x1a);
    puVar4 = in_DX;
    bVar2 = (*pcVar1)();
    *puVar4 = extraout_DX;
    puVar4[1] = in_CX;
    uVar3 = (uint)bVar2;
  }
  else {
    uVar3 = 0xffff;
    if (in_AX == 1) {
      pcVar1 = (code *)swi(0x1a);
      (*pcVar1)();
      uVar3 = 0;
    }
  }
  return CONCAT22(in_DX,uVar3);
}


