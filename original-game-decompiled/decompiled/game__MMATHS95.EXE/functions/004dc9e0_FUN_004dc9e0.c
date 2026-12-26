
/* ==== FUN_004dc9e0 @ 004dc9e0 ==== 
 * signature: undefined __stdcall FUN_004dc9e0(undefined4 * param_1, short param_2)
 * body: 004dc9e0-004dca88
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dc9e0(undefined4 *param_1,short param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  cVar2 = (**(code **)(*(int *)*param_1 + 0x28))(param_1,param_2);
  uVar1 = _DAT_0051087c;
  if (cVar2 == '\0') {
    if (param_2 == 0xf) {
      uVar5 = (uint)(*(uint *)(*DAT_0051086c + -4 + DAT_00510874) == _DAT_0051087c);
    }
    FUN_00435360();
    FUN_00435360();
    cVar2 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar3 = FUN_0046c620(8);
      cVar2 = (char)uVar3;
    }
    uVar1 = uVar5;
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
      *puVar4 = DAT_00510878;
      puVar4[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
      DAT_00510878 = 4;
    }
  }
  _DAT_0051087c = uVar1;
  return;
}


