
/* ==== FUN_1600_05ea @ 1600:05ea ==== 
 * signature: undefined __stdcall16far FUN_1600_05ea(void)
 * body: 1600:05ea-1600:061c
 */

undefined1 __stdcall16far FUN_1600_05ea(void)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  
  uVar3 = SETERRORMODE();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  SETERRORMODE((uint *)&UINT_1610_1740,uVar3);
  return uVar2;
}


