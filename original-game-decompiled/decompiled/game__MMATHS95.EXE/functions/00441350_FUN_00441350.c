
/* ==== FUN_00441350 @ 00441350 ==== 
 * signature: uint __fastcall FUN_00441350(undefined4 param_1, undefined4 param_2, int param_3, undefined2 param_4)
 * body: 00441350-00441403
 */

uint __fastcall FUN_00441350(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  uint in_EAX;
  uint uVar1;
  undefined2 uVar3;
  int iVar2;
  short sVar4;
  
  uVar1 = in_EAX & 0xffff0000;
  sVar4 = *(short *)(param_3 + 6) - *(short *)(param_3 + 2);
  iVar2 = CONCAT22((short)((uint)param_2 >> 0x10),sVar4);
  uVar3 = (undefined2)(in_EAX >> 0x10);
  switch(param_4) {
  case 1:
    iVar2 = sVar4 + 7 + (sVar4 + 7 >> 0x1f & 7U);
    return CONCAT22((short)(iVar2 >> 0x13),(short)(iVar2 >> 3) + 1) & 0xfffffffe;
  case 2:
    iVar2 = sVar4 + 3 + (sVar4 + 3 >> 0x1f & 3U);
    return CONCAT22((short)(iVar2 >> 0x12),(short)(iVar2 >> 2) + 1) & 0xfffffffe;
  case 4:
    iVar2 = (sVar4 + 1) / 2;
    return CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar2 + 1) & 0xfffffffe;
  case 8:
    return CONCAT22(uVar3,sVar4 + 1) & 0xfffffffe;
  case 0x10:
    iVar2 = iVar2 * 2;
    return CONCAT22((short)((uint)iVar2 >> 0x10),(short)iVar2 + 1) & 0xfffffffe;
  case 0x18:
    return CONCAT22(uVar3,sVar4 * 3 + 1) & 0xfffffffe;
  case 0x20:
    uVar1 = iVar2 * 4;
  }
  return CONCAT22((short)(uVar1 >> 0x10),(short)uVar1 + 1) & 0xfffffffe;
}


