
/* ==== FUN_00498b00 @ 00498b00 ==== 
 * signature: uint * __stdcall FUN_00498b00(int param_1)
 * body: 00498b00-00498c2c
 */

uint * FUN_00498b00(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint *puVar4;
  int *local_8;
  undefined *local_4;
  
  sVar2 = *(short *)(param_1 + 0x1a);
  iVar3 = *(int *)(param_1 + 0x10);
  local_8 = (int *)(iVar3 + 0xc18 + sVar2 * 0x18);
  iVar1 = iVar3 + sVar2 * 0x18;
  puVar4 = (uint *)FUN_00402eb0(iVar3,sVar2,'\n');
  if (puVar4 != (uint *)0x0) {
    if ((*(short *)(*puVar4 + 2) == *(short *)(iVar1 + 0x5ea)) &&
       (*(short *)(*puVar4 + 4) == *(short *)(iVar1 + 0x5ec))) {
      if ((((short)local_8[1] == 0) ||
          ((*(short *)((int)local_8 + 2) == *(short *)(iVar1 + 0x5ea) &&
           ((short)local_8[1] == *(short *)(iVar1 + 0x5ec))))) &&
         (((char)*local_8 == '\0' || (*(char *)(iVar1 + 0x5e8) == (char)*local_8)))) {
        return puVar4;
      }
    }
    if (puVar4 != (uint *)0x0) {
      if ((*(short *)(iVar1 + 0x5ea) == *(short *)(*puVar4 + 2)) &&
         (*(short *)(iVar1 + 0x5ec) == *(short *)(*puVar4 + 4))) {
        if ((char)*local_8 != *(char *)(iVar1 + 0x5e8)) {
          FUN_00499220((int *)puVar4);
        }
        return puVar4;
      }
      local_8 = (int *)FUN_00402eb0(iVar3,sVar2,'\n');
      FUN_004ae0b0(iVar3,sVar2,'\n');
      FUN_004990d0(local_8);
      FUN_00498040(&local_8);
    }
  }
  FUN_00401700(&local_4);
  FUN_00401750(DAT_00512ac6);
  puVar4 = FUN_00498a40(*(undefined4 *)(iVar1 + 0x5ea),param_1);
  FUN_00401750(local_4);
  FUN_00450990(iVar3,sVar2,10,puVar4);
  return puVar4;
}


