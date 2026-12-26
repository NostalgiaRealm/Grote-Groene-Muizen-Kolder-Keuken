
/* ==== FUN_00468de0 @ 00468de0 ==== 
 * signature: uint __stdcall FUN_00468de0(void)
 * body: 00468de0-00468e52
 */

uint FUN_00468de0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0040b090(&local_4,&local_8,&local_c,&local_10,&local_14);
  iVar1 = FUN_00458f50(s_Memory_0051a6f8,s_ExtraMemory_0051a700,400);
  DAT_0050fd80 = iVar1 * 1000;
  iVar1 = FUN_00458f50(s_Memory_0051a6f8,s_HeadRoomNegative_0051a6e4,1);
  if (iVar1 != 0) {
    DAT_0050fd80 = -DAT_0050fd80;
  }
  uVar2 = FUN_0040b170();
  return uVar2 & 0xffff0000;
}


