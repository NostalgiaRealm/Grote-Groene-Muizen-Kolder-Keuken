
/* ==== FUN_00424cc0 @ 00424cc0 ==== 
 * signature: uint * __stdcall FUN_00424cc0(undefined4 * param_1, undefined4 * param_2)
 * body: 00424cc0-00424ee0
 */

/* WARNING: Removing unreachable block (ram,0x00424eb4) */

uint * FUN_00424cc0(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar7 = (uint *)0x0;
  puVar8 = (uint *)0x0;
  local_4 = (uint *)0x0;
  local_8 = (uint *)0x0;
  puVar5 = (uint *)FUN_00424260(param_1,param_2);
  if (puVar5 != (uint *)0x0) {
    local_4 = (uint *)FUN_00424410((int *)puVar5,(int *)0x0,0,1,0);
    if (local_4 != (uint *)0x0) {
      *(undefined2 *)(*puVar5 + 0x50) = 0xffff;
      FUN_00424ca0(0,(int *)puVar5);
      uVar3 = *puVar5;
      uVar1 = *(undefined2 *)(uVar3 + 0x1a);
      uVar2 = *(undefined2 *)(uVar3 + 0x18);
      *(undefined2 *)(uVar3 + 0x1a) = 0xffff;
      *(undefined2 *)(*puVar5 + 0x18) = 0xffff;
      puVar8 = FUN_0040ac10(8);
      if (puVar8 != (uint *)0x0) {
        *(undefined4 *)*puVar8 = 0;
        *(uint **)(*puVar8 + 4) = local_4;
        puVar7 = FUN_0040ac10(0x12);
        if (puVar7 != (uint *)0x0) {
          *(undefined2 *)*puVar7 = 1;
          *(undefined2 *)(*puVar7 + 4) = uVar1;
          *(undefined2 *)(*puVar7 + 2) = uVar2;
          *(undefined2 *)(*puVar7 + 6) = *(undefined2 *)(DAT_00512fec + 0x44);
          *(undefined1 *)(*puVar7 + 8) = *(undefined1 *)(DAT_00512fec + 0x46);
          *(undefined2 *)(*puVar7 + 10) = *(undefined2 *)(DAT_00512fec + 0x4a);
          iVar4 = DAT_00512fec;
          if (*(short *)(DAT_00512fec + 6) < 0) {
            uVar3 = *puVar7;
            *(undefined4 *)(uVar3 + 0xc) = *(undefined4 *)(DAT_00512fec + 0x24);
            *(undefined2 *)(uVar3 + 0x10) = *(undefined2 *)(iVar4 + 0x28);
            iVar4 = DAT_00512fec;
            uVar3 = *local_4;
            *(undefined4 *)(uVar3 + 0x10) = *(undefined4 *)(DAT_00512fec + 0x24);
            *(undefined2 *)(uVar3 + 0x14) = *(undefined2 *)(iVar4 + 0x28);
          }
          else {
            *(undefined2 *)(*puVar7 + 0xc) = 0;
            *(undefined2 *)(*puVar7 + 0xe) = 0;
            *(undefined2 *)(*puVar7 + 0x10) = 0;
          }
          local_8 = FUN_0040ac10(4);
          if (local_8 != (uint *)0x0) {
            *(undefined2 *)(*local_8 + 2) = uVar1;
            *(undefined2 *)*local_8 = uVar2;
            piVar6 = FUN_0040ac10(0x18);
            if (piVar6 != (int *)0x0) {
              *(undefined2 *)*piVar6 = 0;
              *(undefined2 *)(*piVar6 + 2) = 1;
              *(uint **)(*piVar6 + 4) = puVar7;
              *(uint **)(*piVar6 + 8) = local_8;
              *(undefined4 *)(*piVar6 + 0xc) = 0;
              *(uint **)(*piVar6 + 0x10) = puVar8;
              *(undefined2 *)(*piVar6 + 0x14) = 1;
              *(undefined2 *)(*piVar6 + 0x16) = 0;
              FUN_00424ca0(piVar6,(int *)puVar5);
              return puVar5;
            }
          }
        }
      }
    }
    if (puVar5 != (uint *)0x0) {
      FUN_0040b0f0(puVar5);
    }
  }
  if (local_4 != (uint *)0x0) {
    FUN_0040b0f0(local_4);
  }
  if (puVar8 != (uint *)0x0) {
    FUN_0040b0f0(puVar8);
  }
  if (puVar7 != (uint *)0x0) {
    FUN_0040b0f0(puVar7);
  }
  if (local_8 != (uint *)0x0) {
    FUN_0040b0f0(local_8);
  }
  return (uint *)0x0;
}


