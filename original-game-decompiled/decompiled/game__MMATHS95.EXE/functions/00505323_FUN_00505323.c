
/* ==== FUN_00505323 @ 00505323 ==== 
 * signature: undefined __cdecl FUN_00505323(int param_1)
 * body: 00505323-0050535c
 */

void __cdecl FUN_00505323(int param_1)

{
  BOOL BVar1;
  
  BVar1 = VirtualFree((LPVOID)(&DAT_00515600)[param_1 * 3],0,0x8000);
  if (BVar1 == 0) {
    FUN_00505092();
  }
  (&DAT_00515600)[param_1 * 3] = 0;
  (&DAT_00515608)[param_1 * 3] = 0;
  (&DAT_00515604)[param_1 * 3] = 0;
  return;
}


