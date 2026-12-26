
/* ==== FUN_14f8_181e @ 14f8:181e ==== 
 * signature: undefined __stdcall16far FUN_14f8_181e(void)
 * body: 14f8:181e-14f8:187a
 */

uint __stdcall16far FUN_14f8_181e(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (uint *)param_1;
  piVar1 = (int *)(puVar4[1] | *param_1);
  piVar3 = (int *)0x0;
  if (piVar1 == (int *)0x0) {
LAB_14f8_182e:
    uVar2 = CONCAT11((char)((uint)piVar3 >> 8),1);
  }
  else {
    piVar3 = piVar1;
    if ((*(long *)param_1 == 8) && (*(long *)(puVar4 + 2) < 0x2b)) {
      piVar3 = (int *)(puVar4[2] * 10 + *DAT_1608_84e4 + 0x14);
      if ((*piVar3 == 2) || (*piVar3 == 4)) goto LAB_14f8_182e;
    }
    uVar2 = (uint)piVar3 & 0xff00;
  }
  return uVar2;
}


