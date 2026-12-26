
/* ==== FUN_004b7f60 @ 004b7f60 ==== 
 * signature: int __stdcall FUN_004b7f60(short * param_1)
 * body: 004b7f60-004b7fc3
 */

int FUN_004b7f60(short *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    uVar2 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    iVar3 = FUN_004010c0(uVar2);
    if ((iVar3 == 0) || (*(char *)(iVar3 + 0xe) != '\x0f')) {
      iVar1 = -0x7ffbf830;
    }
    else {
      *(byte *)(iVar3 + 0x38) = *(byte *)(iVar3 + 0x38) & 0xfe;
      FUN_00438540(uVar2);
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


