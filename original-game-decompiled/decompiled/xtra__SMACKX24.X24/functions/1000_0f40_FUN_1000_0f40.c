
/* ==== FUN_1000_0f40 @ 1000:0f40 ==== 
 * signature: undefined __cdecl16near FUN_1000_0f40(void)
 * body: 1000:0f40-1000:0f6c
 */

void __cdecl16near FUN_1000_0f40(void)

{
  code *pcVar1;
  int in_CX;
  uint uVar2;
  int in_DX;
  int in_BX;
  int iVar3;
  
  if (in_DX != 0) {
    iVar3 = in_CX + (uint)(in_BX != 0);
    uVar2 = 0;
    if (iVar3 != -1) {
      do {
        FUN_1000_0d1e();
        pcVar1 = (code *)swi(0x31);
        (*pcVar1)();
        uVar2 = uVar2 + 1;
      } while (uVar2 < iVar3 + 1U);
    }
  }
  return;
}


