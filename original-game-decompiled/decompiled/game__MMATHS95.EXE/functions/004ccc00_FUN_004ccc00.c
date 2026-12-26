
/* ==== FUN_004ccc00 @ 004ccc00 ==== 
 * signature: undefined1 __stdcall FUN_004ccc00(int * param_1, int param_2, undefined4 * param_3)
 * body: 004ccc00-004ccc85
 */

undefined1 FUN_004ccc00(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  uint *puVar7;
  
  uVar5 = 0;
  puVar7 = (uint *)0x0;
  *param_3 = 0xffffffff;
  uVar1 = FUN_004ccac0(param_1);
  puVar2 = (undefined4 *)FUN_004011d0(uVar1);
  if (((puVar2 != (undefined4 *)0x0) && (puVar7 = FUN_004a1e70(puVar2,0xb), puVar7 != (uint *)0x0))
     && (iVar3 = FUN_00410d10(puVar7), iVar3 != 0)) {
    iVar4 = 0;
    iVar3 = *(int *)(*puVar7 + 8);
    if (0 < iVar3) {
      piVar6 = (int *)(*puVar7 + 0x14);
      do {
        if (*piVar6 == param_2) {
          uVar5 = 1;
          *param_3 = *(undefined4 *)(iVar4 * 0x2c + 0x18 + *puVar7);
          break;
        }
        piVar6 = piVar6 + 0xb;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  FUN_0040eb00(puVar7);
  return uVar5;
}


