
/* ==== FUN_0040ac10 @ 0040ac10 ==== 
 * signature: undefined4 * __stdcall FUN_0040ac10(uint param_1)
 * body: 0040ac10-0040acd7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0040ac10(uint param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  HGLOBAL pvVar3;
  
  *DAT_005145b8 = 0;
  puVar1 = (undefined4 *)FUN_0040ab40();
  if (puVar1 == (undefined4 *)0x0) {
    *DAT_005145b8 = 0xff94;
    return (undefined4 *)0x0;
  }
  *puVar1 = 0xffff;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 2) = 1;
  *(uint *)((int)puVar1 + 10) = param_1;
  if (param_1 == 0) {
    return puVar1;
  }
  if (((((byte)DAT_00518034 & 8) == 0) || ((int)param_1 < 0)) || (DAT_0051870c <= (int)param_1)) {
    pvVar3 = FUN_00412910(0x42,param_1);
    puVar1[1] = pvVar3;
    *puVar1 = 0xffff;
  }
  else {
    puVar2 = FUN_0040a430(DAT_0050e8a4,param_1,1);
    *puVar1 = puVar2;
    if (puVar2 != (ushort *)0x0) {
      puVar1[1] = 0xffff;
      *(byte *)((int)puVar1 + 9) = *(byte *)((int)puVar1 + 9) | 0x10;
    }
  }
  if (puVar1[1] == 0) {
    *DAT_005145b8 = 0xff94;
    FUN_0040b010(puVar1);
    return (undefined4 *)0x0;
  }
  _DAT_005186e0 = _DAT_005186e0 + param_1;
  FUN_0040abe0(puVar1);
  return puVar1;
}


