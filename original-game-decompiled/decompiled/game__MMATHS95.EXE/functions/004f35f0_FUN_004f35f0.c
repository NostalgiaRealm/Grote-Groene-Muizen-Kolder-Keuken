
/* ==== FUN_004f35f0 @ 004f35f0 ==== 
 * signature: byte __stdcall FUN_004f35f0(HMENU param_1, short param_2, undefined1 * param_3)
 * body: 004f35f0-004f3653
 */

byte FUN_004f35f0(HMENU param_1,short param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar1 = GetMenuStringA(param_1,(int)(short)(param_2 + -1),param_3 + 1,0x104,0x400);
  iVar4 = 0;
  iVar2 = iVar1;
  if (0 < iVar1) {
    do {
      iVar2 = iVar4;
      if (param_3[iVar4 + 1] == '\t') break;
      iVar4 = iVar4 + 1;
      iVar2 = iVar1;
    } while (iVar4 < iVar1);
  }
  uVar3 = (undefined1)iVar2;
  param_3[iVar2 + 1] = 0;
  if (0xfe < iVar2) {
    uVar3 = 0xff;
  }
  *param_3 = uVar3;
  return -(iVar2 == 0) & 2;
}


