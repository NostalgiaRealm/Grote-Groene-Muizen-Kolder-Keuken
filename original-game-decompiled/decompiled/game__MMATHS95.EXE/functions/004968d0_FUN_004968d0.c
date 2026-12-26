
/* ==== FUN_004968d0 @ 004968d0 ==== 
 * signature: short __stdcall FUN_004968d0(int param_1, int param_2, int param_3)
 * body: 004968d0-00496998
 */

short FUN_004968d0(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_004129d0(param_1);
  *(int *)(param_1 + 0x44) = param_3;
  *(bool *)(param_1 + 0x48) = param_3 < 0;
  iVar2 = FUN_00412990(param_1,param_2);
  if ((*(ushort *)(iVar2 + 0xc) & 0x8000) == 0) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      iVar3 = FUN_00495bf0(param_1,param_3);
    }
    else {
      iVar3 = FUN_00447980(param_1);
    }
    sVar1 = FUN_00495ed0(param_1,param_2);
    if (sVar1 != 0) goto LAB_00496979;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0x7fff;
  }
  puVar4 = (undefined4 *)FUN_00412990(param_1,param_2);
  puVar4[2] = iVar3;
  puVar4[1] = 0;
  *(byte *)(puVar4 + 3) = *(byte *)(puVar4 + 3) & 0xfe;
  sVar1 = FUN_004972d0(param_1,*puVar4,puVar4[1],puVar4[2]);
  if (sVar1 == 0) {
    *(int *)(param_1 + 0x3c) = param_2;
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    iVar2 = FUN_00412990(param_1,2);
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
  }
LAB_00496979:
  FUN_00412a00(param_1);
  if (sVar1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  }
  *(short *)(param_1 + 0x66) = sVar1;
  return sVar1;
}


