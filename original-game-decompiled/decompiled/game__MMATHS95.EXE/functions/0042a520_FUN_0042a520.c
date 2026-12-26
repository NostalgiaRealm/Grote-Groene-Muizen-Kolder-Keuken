
/* ==== FUN_0042a520 @ 0042a520 ==== 
 * signature: uint __stdcall FUN_0042a520(uint * param_1, short param_2, int param_3)
 * body: 0042a520-0042a670
 */

uint FUN_0042a520(uint *param_1,short param_2,int param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  undefined2 extraout_var;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_282 [2];
  int aiStack_280 [2];
  short local_278;
  undefined4 local_168 [6];
  undefined4 local_14e [75];
  int local_20;
  undefined1 local_4;
  
  sVar3 = 0;
  _local_282 = _local_282 & 0xffff0000;
  piVar4 = (int *)*param_1;
  iVar1 = *piVar4 + -4 + param_2 * 0x18;
  if (iVar1 == 0) {
    sVar3 = -1;
  }
  else if (*(short *)(iVar1 + 0xc) == 0) {
    FUN_00427cc0((int *)(local_282 + 2),(byte *)0x0,2);
    if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
      FUN_00427cc0((int *)(local_282 + 2),(byte *)**(undefined4 **)(iVar1 + 4),2);
      piVar4 = (int *)FUN_004294b0((int *)(local_282 + 2));
      if (((char)piVar4 != '\0') && (local_278 == 0)) goto LAB_0042a661;
    }
    if ((*(int *)(iVar1 + 4) != 0) || (param_3 != -1)) {
      sVar2 = FUN_0042d770((int *)(local_282 + 2),param_3);
      _local_282 = CONCAT22((undefined2)aiStack_280[0],sVar2);
      if (0 < sVar2) {
        FUN_0042d740(sVar2);
        *(undefined1 (*) [2])(iVar1 + 0xc) = local_282;
        piVar4 = (int *)FUN_0041f120(param_1,param_2);
        goto LAB_0042a661;
      }
    }
    piVar4 = (int *)FUN_0042d800(local_168);
    sVar3 = (short)piVar4;
    if (sVar3 == 0) {
      local_20 = param_3;
      if ((*(int *)(iVar1 + 4) != 0) || (param_3 != -1)) {
        puVar6 = (undefined4 *)(local_282 + 2);
        puVar7 = local_14e;
        for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
        local_4 = 1;
      }
      sVar3 = FUN_0042d640(local_168,(short *)local_282);
      piVar4 = (int *)CONCAT22(extraout_var,sVar3);
      if (sVar3 == 0) {
        *(undefined1 (*) [2])(iVar1 + 0xc) = local_282;
        piVar4 = (int *)FUN_0041f120(param_1,param_2);
      }
    }
  }
LAB_0042a661:
  return CONCAT22((short)((uint)piVar4 >> 0x10),sVar3);
}


