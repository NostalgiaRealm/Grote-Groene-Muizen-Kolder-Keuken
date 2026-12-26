
/* ==== FUN_14e8_08d2 @ 14e8:08d2 ==== 
 * signature: undefined __stdcall16far FUN_14e8_08d2(void)
 * body: 14e8:08d2-14e8:0930
 */

void __stdcall16far FUN_14e8_08d2(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 local_106 [256];
  int local_6;
  undefined2 local_4;
  
  uVar6 = 0xffff0000;
  uVar5 = 0;
  uVar7 = param_2;
  iVar1 = Ordinal_11();
  if (iVar1 != 0) {
    puVar3 = (uint *)0x1380;
    FUN_1380_09b2(uVar5,uVar6,uVar7);
    local_4 = 0;
    if (0 < iVar1) {
      iVar2 = 0;
      puVar4 = puVar3;
      local_6 = iVar1;
      do {
        puVar3 = (uint *)&UINT_1610_1740;
        iVar1 = Ordinal_11(puVar4,0x100,local_106);
        iVar2 = iVar2 + 1;
        local_106[iVar1] = 0;
        puVar4 = puVar3;
      } while (iVar2 < local_6);
    }
    Ordinal_12(puVar3,param_2);
  }
  return;
}


