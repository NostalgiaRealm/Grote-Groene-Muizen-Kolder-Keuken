
/* ==== FUN_1280_02ba @ 1280:02ba ==== 
 * signature: undefined __stdcall16far FUN_1280_02ba(void)
 * body: 1280:02ba-1280:02f6;1280:02f8-1280:0476
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1280_02ba(undefined4 param_1,long param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 local_16;
  undefined4 local_12;
  long local_e;
  
  if (param_2 == 0) {
    param_2 = CONCAT22(param_4,param_3);
  }
  if (param_4 == 0 && param_3 == 0) {
    if (_DAT_1608_714e != (undefined4 *)0x0) {
      return _DAT_1608_714e;
    }
    local_12 = FUN_11a8_0ee4(0x9a1,0x1610);
    local_16 = FUN_11a8_0ee4(0x9a3,0x1610);
    local_e = *(long *)0x715a;
  }
  else {
    local_12 = FUN_11a8_0ee4(param_2);
    local_16 = FUN_11a8_0ee4(param_3,param_4);
    local_e = FUN_1178_1546();
    if (local_e == 0) {
      return (undefined4 *)0x0;
    }
  }
  puVar4 = (undefined4 *)FUN_1068_082c();
  if (puVar4 == (undefined4 *)0x0) {
    if (param_4 != 0 || param_3 != 0) {
      FUN_1170_0118(local_e);
    }
    return (undefined4 *)0x0;
  }
  uVar3 = (undefined2)((ulong)*puVar4 >> 0x10);
  iVar2 = (int)*puVar4;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(long *)(iVar2 + 0x10) = local_e;
  *(undefined4 *)(iVar2 + 0x14) = param_1;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined1 *)(iVar2 + 0x49) = 0;
  *(undefined4 *)(iVar2 + 0x20) = local_12;
  *(undefined4 *)(iVar2 + 0x24) = local_16;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined2 *)(iVar2 + 0x44) = 0xffff;
  *(undefined1 *)(iVar2 + 0x47) = 0;
  *(undefined1 *)(iVar2 + 0x48) = 0;
  *(undefined1 *)(iVar2 + 0x46) = 1;
  *(undefined1 *)(iVar2 + 0x4a) = 0;
  FUN_1010_0d48(0,0,iVar2 + 0x2c,uVar3);
  FUN_1010_0d48(0,0,CONCAT22(uVar3,iVar2 + 0x34));
  FUN_1010_0d48(0,0,CONCAT22(uVar3,iVar2 + 0x3c));
  uVar1 = DAT_1610_205e;
  if (param_4 == 0 && param_3 == 0) {
    *(undefined4 *)0x714e = puVar4;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)0x715a;
    *(undefined4 *)(iVar2 + 0x18) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x34) = DAT_1608_7152;
    *(undefined4 *)(iVar2 + 0x38) = DAT_1608_7156;
  }
  return puVar4;
}


