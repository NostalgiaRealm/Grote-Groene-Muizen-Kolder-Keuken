
/* ==== FUN_1348_045c @ 1348:045c ==== 
 * signature: undefined __stdcall16far FUN_1348_045c(void)
 * body: 1348:045c-1348:04b2;1348:04b4-1348:04c5
 */

undefined4 * __stdcall16far FUN_1348_045c(uint param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar6 = 0;
  local_4 = 0;
  iVar7 = (int)((ulong)param_3 >> 0x10);
  puVar5 = (undefined4 *)param_3;
  if ((puVar5 != (undefined4 *)0x0) || (puVar4 = (undefined4 *)0x0, iVar3 = local_4, iVar7 != 0)) {
    local_6 = (undefined4 *)0x0;
    do {
      bVar2 = *(byte *)((int)puVar5 + 0x59);
      if ((bVar2 & 0xf0) == param_1) {
        puVar4 = puVar5;
        iVar3 = iVar7;
        if ((bVar2 & 4) != 0) break;
        if (uVar6 < (bVar2 & 0xf)) {
          uVar6 = bVar2 & 0xf;
          local_6 = puVar5;
          local_4 = iVar7;
        }
      }
      puVar1 = puVar5;
      iVar7 = (int)((ulong)*puVar1 >> 0x10);
      puVar5 = (undefined4 *)(undefined4 *)*puVar1;
      puVar4 = local_6;
      iVar3 = local_4;
    } while (iVar7 != 0 || puVar5 != (undefined4 *)0x0);
  }
  local_4 = iVar3;
  return (undefined4 *)CONCAT22(local_4,puVar4);
}


