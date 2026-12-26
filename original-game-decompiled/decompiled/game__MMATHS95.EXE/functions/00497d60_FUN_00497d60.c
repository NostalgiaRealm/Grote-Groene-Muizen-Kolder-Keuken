
/* ==== FUN_00497d60 @ 00497d60 ==== 
 * signature: undefined __stdcall FUN_00497d60(undefined4 * param_1)
 * body: 00497d60-00497f2d
 */

void FUN_00497d60(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined1 local_125;
  uint *local_124;
  int local_120;
  int local_11c;
  int local_118 [70];
  
  piVar1 = (int *)*param_1;
  if (piVar1[5] != 0) {
    uVar3 = FUN_004503d0(piVar1,param_1[1],local_118);
    if ((short)uVar3 == 0) {
      iVar4 = FUN_004c7fe0(local_118);
      if ((iVar4 == 0x2e444942) || (iVar4 == 0x2e424d50)) {
        FUN_00497c90((int)piVar1,param_1[1],&local_120,&local_11c,0,(undefined1 *)&local_124);
        puVar5 = thunk_FUN_0040de60();
        if (puVar5 != (uint *)0x0) {
          if ((short)piVar1[7] < 0) {
            puVar6 = *(undefined4 **)piVar1[6];
            puVar7 = (undefined4 *)*puVar5;
            for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
          }
          else {
            *(short *)(*puVar5 + 4) = (short)piVar1[7];
            uVar3 = *puVar5;
            uVar2 = *(undefined4 *)((int)piVar1 + 0x22);
            *(undefined4 *)(uVar3 + 6) = *(undefined4 *)((int)piVar1 + 0x1e);
            *(undefined4 *)(uVar3 + 10) = uVar2;
            *(undefined4 *)(*puVar5 + 0x2a) = 0;
          }
          *(undefined4 *)*puVar5 = *(undefined4 *)piVar1[5];
          FUN_004aa690(local_118,(int *)puVar5,'\x01');
          *(undefined4 *)*puVar5 = 0;
          *(undefined4 *)(*puVar5 + 0x2a) = 0;
          FUN_00413ed0(puVar5);
        }
        if (local_11c != 0) {
          *(int *)(*(int *)piVar1[6] + 0x2a) = local_120;
        }
      }
      else if ((iVar4 == 0x2e504354) || (iVar4 == 0x2e504943)) {
        if (DAT_00512ab0 == '\0') {
          local_120 = 0;
        }
        else {
          FUN_00497c90((int)piVar1,param_1[1],&local_11c,&local_120,0,&local_125);
        }
        FUN_004c8750(piVar1 + 5,(int *)&local_124,(undefined4 *)((int)piVar1 + 0x1e),'\x01','\0');
        if (local_120 != 0) {
          *(int *)(*(int *)piVar1[6] + 0x2a) = local_11c;
        }
        if (local_124 != (uint *)0x0) {
          puVar8 = (ushort *)*local_124;
          iVar4 = FUN_00402540((int)local_124);
          FUN_004433a0(0,0x50494354,0,iVar4,puVar8);
          uVar3 = FUN_004ad730(local_118,local_124);
          FUN_004756b0(local_124);
          if ((short)uVar3 == 0) {
            *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) & 0xfb;
          }
        }
      }
    }
  }
  return;
}


