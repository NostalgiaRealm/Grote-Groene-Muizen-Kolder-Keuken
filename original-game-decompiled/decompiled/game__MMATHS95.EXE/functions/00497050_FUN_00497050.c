
/* ==== FUN_00497050 @ 00497050 ==== 
 * signature: byte __stdcall FUN_00497050(int param_1, int param_2)
 * body: 00497050-00497084
 */

byte FUN_00497050(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 0;
  FUN_004129d0(param_1);
  iVar1 = FUN_00412990(param_1,param_2);
  if (*(int *)(iVar1 + 8) != -1) {
    bVar2 = (*(byte *)(iVar1 + 0xc) & 0x40) >> 6;
  }
  FUN_00412a00(param_1);
  return bVar2;
}


