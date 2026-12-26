
/* ==== FUN_004cdd70 @ 004cdd70 ==== 
 * signature: undefined __stdcall FUN_004cdd70(void)
 * body: 004cdd70-004cdd99
 */

void FUN_004cdd70(void)

{
  ushort uVar1;
  char cVar2;
  
  uVar1 = *(ushort *)(DAT_005125d4 + 0x16ee);
  cVar2 = FUN_004cd640(4);
  if (cVar2 == '\0') {
    FUN_004cd400(DAT_005125d4,uVar1,4,'\x01');
  }
  return;
}


