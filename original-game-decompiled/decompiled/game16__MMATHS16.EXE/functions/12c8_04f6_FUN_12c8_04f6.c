
/* ==== FUN_12c8_04f6 @ 12c8:04f6 ==== 
 * signature: undefined __cdecl16far FUN_12c8_04f6(void)
 * body: 12c8:04f6-12c8:057c
 */

undefined2 __cdecl16far FUN_12c8_04f6(void)

{
  uint extraout_DX;
  undefined2 unaff_CS;
  long lVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 local_26;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 local_c;
  ulong local_a;
  undefined4 local_6;
  
  local_a = 0;
  local_26 = 0;
  local_1a = 0;
  local_16 = 0;
  local_12 = 0;
  local_1e = 0x3929;
  local_1c = 0x1608;
  local_22 = 0;
  local_e = 0;
  local_20 = 0;
  local_c = 0;
  puVar7 = &local_26;
  lVar1 = (*DAT_1610_27b2)();
  if (lVar1 == 0) {
    uVar5 = 0x8040000;
    uVar4 = 0x20000;
    uVar3 = 0;
    uVar6 = local_22;
    (*DAT_1610_27b2)();
    uVar2 = DAT_1610_09ba;
    local_6 = (code *)GETPROCADDRESS(unaff_CS,0x3932,0x1608);
    if (local_6 != (code *)0x0) {
      (*(code *)local_6)((uint *)&UINT_1610_1740,uVar2,uVar3,uVar4,uVar5,uVar6,puVar7);
      local_a = (ulong)extraout_DX;
    }
  }
  return (undefined2)local_a;
}


