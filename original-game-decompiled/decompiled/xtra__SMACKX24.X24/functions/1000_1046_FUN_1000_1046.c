
/* ==== FUN_1000_1046 @ 1000:1046 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1046(void)
 * body: 1000:1046-1000:10a4
 */

undefined2 __cdecl16near FUN_1000_1046(void)

{
  code *pcVar1;
  undefined2 *in_AX;
  undefined2 uVar2;
  undefined2 in_CX;
  undefined2 *in_DX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  char cVar3;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  cVar3 = &stack0xfffa < (undefined1 *)0x8;
  pcVar1 = (code *)swi(0x31);
  (*pcVar1)(&local_e);
  *in_DX = in_BX;
  in_DX[1] = in_CX;
  in_DX[2] = unaff_DI;
  in_DX[3] = unaff_SI;
  if (cVar3 == '\0') {
    *in_AX = local_e;
    in_AX[1] = local_c;
    in_AX[2] = local_a;
    in_AX[3] = local_8;
    uVar2 = 0;
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}


