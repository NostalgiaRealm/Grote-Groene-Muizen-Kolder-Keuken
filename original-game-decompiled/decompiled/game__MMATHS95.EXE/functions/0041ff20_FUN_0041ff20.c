
/* ==== FUN_0041ff20 @ 0041ff20 ==== 
 * signature: uint * __stdcall FUN_0041ff20(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041ff20-0041ffef
 */

uint * FUN_0041ff20(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = thunk_FUN_0040de60();
  iVar5 = 0;
  if (puVar2 != (uint *)0x0) {
    puVar3 = FUN_0040e030(1);
    *(ushort **)*puVar2 = puVar3;
    piVar1 = (int *)*puVar2;
    if (*piVar1 != 0) {
      *(undefined4 *)((int)piVar1 + 6) = param_1;
      *(undefined4 *)((int)piVar1 + 10) = param_2;
      *(undefined2 *)(*puVar2 + 0x20) = 1;
      *(undefined2 *)(*puVar2 + 0x1e) = 0;
      *(undefined2 *)(*puVar2 + 0x22) = 1;
      *(undefined2 *)(*puVar2 + 0x24) = 1;
      FUN_004141f0(*(short *)(*puVar2 + 0x20),param_2._2_2_ - param_1._2_2_,(ushort *)(*puVar2 + 4))
      ;
      *(ushort *)(*puVar2 + 4) = *(ushort *)(*puVar2 + 4) | 0x8000;
      FUN_0041bb60(*(uint **)(*puVar2 + 0x2a));
      *(undefined4 *)(*puVar2 + 0x2a) = DAT_00519308;
      uVar4 = FUN_00415230((int *)(*puVar2 + 0x2a));
      if ((short)uVar4 == 0) {
        iVar5 = FUN_0041e8a0((int *)puVar2,&param_1,param_4);
      }
      else {
        *(undefined4 *)(*puVar2 + 0x2a) = 0;
      }
    }
  }
  if ((iVar5 == 0) && (puVar2 != (uint *)0x0)) {
    FUN_0041ebb0(puVar2);
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}


