
/* ==== FUN_1000_4e5c @ 1000:4e5c ==== 
 * signature: undefined2 __stdcall16near FUN_1000_4e5c(void)
 * body: 1000:4e5c-1000:4eb8
 */

undefined2 FUN_1000_4e5c(void)

{
  code *pcVar1;
  undefined2 in_AX;
  undefined2 uVar2;
  int in_DX;
  
  if (in_DX == 0) {
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
  }
  else {
    FUN_1000_4fba();
    if ((char)((uint)in_AX >> 8) == 'V') {
      FUN_1000_4fba();
    }
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


