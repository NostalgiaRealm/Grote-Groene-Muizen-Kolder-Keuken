
/* ==== FUN_0044a1b0 @ 0044a1b0 ==== 
 * signature: ushort * __stdcall FUN_0044a1b0(short param_1)
 * body: 0044a1b0-0044a1da
 */

ushort * FUN_0044a1b0(short param_1)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  
  if (DAT_005108ea == (uint *)0x0) {
    return (ushort *)0x0;
  }
  puVar3 = (ushort *)0x0;
  cVar2 = '\x01';
  uVar1 = FUN_0041af70(param_1);
  puVar3 = FUN_0040ff10(DAT_005108ea,uVar1,cVar2,puVar3);
  return puVar3;
}


