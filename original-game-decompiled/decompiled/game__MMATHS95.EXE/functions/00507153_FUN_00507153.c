
/* ==== FUN_00507153 @ 00507153 ==== 
 * signature: undefined4 * __cdecl FUN_00507153(undefined4 * param_1, uint param_2)
 * body: 00507153-00507248
 */

undefined4 * __cdecl FUN_00507153(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00503a72(param_2);
  }
  else if (param_2 == 0) {
    FUN_00504423((int)param_1);
    puVar1 = (undefined4 *)0x0;
  }
  else if (param_2 < 0xffffd001) {
    piVar4 = (int *)param_1[-1];
    uVar5 = param_2 + 3 & 0xfffffffc;
    if ((piVar4[1] & 0xfffffffcU) - (int)param_1 != -4) {
      FUN_00505092();
    }
    uVar2 = (*(uint *)(*piVar4 + 4) & 0xfffffffc) - (int)param_1;
    local_4 = uVar2;
    if ((uVar5 < uVar2) || (iVar3 = FUN_00507249(piVar4,&local_4,uVar5), iVar3 == 0)) {
      if (((byte)piVar4[1] & 3) == 1) {
        piVar4[1] = piVar4[1] & 0xfffffffc;
      }
      puVar1 = param_1;
      if ((uVar5 < local_4) && (piVar4 = FUN_00503b44(piVar4,uVar5), piVar4 != (int *)0x0)) {
        piVar4[1] = piVar4[1] & 0xfffffffdU | 1;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_00503a72(uVar5);
      if (puVar1 != (undefined4 *)0x0) {
        puVar6 = param_1;
        puVar7 = puVar1;
        for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        FUN_00504423((int)param_1);
      }
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


