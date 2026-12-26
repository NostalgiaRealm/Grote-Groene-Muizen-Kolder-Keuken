
/* ==== FUN_004b8160 @ 004b8160 ==== 
 * signature: int __stdcall FUN_004b8160(short * param_1)
 * body: 004b8160-004b81a1
 */

int FUN_004b8160(short *param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined1 local_38 [56];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar2 == 0) {
    pbVar1 = (byte *)(DAT_005125d4 + 0x1491 + *(int *)(param_1 + 2) * 0xc);
    *pbVar1 = *pbVar1 | 0x20;
    FUN_004b83d0((int)local_38);
  }
  return iVar2;
}


