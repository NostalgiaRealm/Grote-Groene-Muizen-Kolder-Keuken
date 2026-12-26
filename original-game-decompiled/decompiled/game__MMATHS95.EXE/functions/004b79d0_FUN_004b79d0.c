
/* ==== FUN_004b79d0 @ 004b79d0 ==== 
 * signature: undefined4 __stdcall FUN_004b79d0(undefined4 param_1, undefined4 * param_2)
 * body: 004b79d0-004b7b0c
 */

undefined4 FUN_004b79d0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  short local_2a;
  int aiStack_28 [9];
  short local_4;
  
  uVar7 = 0;
  piVar3 = (int *)FUN_004011d0(param_1);
  puVar8 = (uint *)0x0;
  if (piVar3 == (int *)0x0) {
    uVar7 = 0x80040001;
  }
  else {
    cVar1 = FUN_00414b80(piVar3);
    if ((cVar1 == '\0') || (*(char *)((int)piVar3 + 0xe) == '\x01')) {
      iVar4 = FUN_00407c40(param_1,0x15,0,0);
      puVar9 = (uint *)FUN_0042b0d0(0x20,iVar4 + 0x40);
      puVar8 = puVar9;
      if (puVar9 == (uint *)0x0) {
        uVar7 = 0x80040002;
      }
      else {
        *(undefined4 *)(*puVar9 + 0x12) = 0x4c1;
        *(int *)(*puVar9 + 0x16) = (int)*(char *)((int)piVar3 + 0xe);
        uVar5 = FUN_00407c40(param_1,1,0,0);
        *(undefined4 *)(*puVar9 + 0x1a) = uVar5;
        FUN_004a9440(aiStack_28,puVar9,*(undefined4 *)(*puVar9 + 8));
        FUN_00407c40(param_1,2,aiStack_28,0);
        bVar2 = FUN_00407fb0(param_1,&local_2a);
        if (bVar2) {
          if (*(char *)((int)piVar3 + 0xe) == '\v') {
            puVar6 = FUN_004a1e70(piVar3,0);
            FUN_004a94f0(aiStack_28,0x53435249,0,puVar6,'\x01');
          }
          else {
            FUN_00407c40(param_1,4,aiStack_28,1);
          }
          FUN_00407db0(param_1,local_2a);
          FUN_00436df0(puVar9);
          if (local_4 == 0) goto LAB_004b7afb;
        }
        else {
          uVar7 = 0x80040002;
        }
      }
    }
    else {
      uVar7 = 0x80040bbf;
    }
  }
  puVar9 = (uint *)0x0;
  if (puVar8 != (uint *)0x0) {
    FUN_0040eb00(puVar8);
    puVar9 = (uint *)0x0;
  }
LAB_004b7afb:
  *param_2 = puVar9;
  return uVar7;
}


