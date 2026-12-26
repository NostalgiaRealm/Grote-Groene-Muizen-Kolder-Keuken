
/* ==== FUN_1030_0570 @ 1030:0570 ==== 
 * signature: undefined __stdcall16far FUN_1030_0570(void)
 * body: 1030:0570-1030:05c1
 */

undefined4 __stdcall16far FUN_1030_0570(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_SS;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_29f0 + 0x38);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = (undefined2)((ulong)*puVar1 >> 0x10);
    puVar2 = (uint *)*puVar1;
    if (((int)param_1 >> 0xf < (int)((uint *)puVar2)[1]) ||
       (((int)param_1 >> 0xf <= (int)((uint *)puVar2)[1] && (param_1 <= *puVar2)))) {
      iVar5 = param_1 * 4 + (int)*puVar1;
      uVar3 = *(undefined2 *)(iVar5 + 4);
      uVar4 = *(undefined2 *)(iVar5 + 6);
      goto LAB_1030_05ba;
    }
  }
  uVar3 = 0;
  uVar4 = 0;
LAB_1030_05ba:
  return CONCAT22(uVar4,uVar3);
}


