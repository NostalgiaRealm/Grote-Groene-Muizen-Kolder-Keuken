
/* ==== FUN_00454d90 @ 00454d90 ==== 
 * signature: uint * __stdcall FUN_00454d90(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 * param_4, undefined2 * param_5, undefined4 * param_6)
 * body: 00454d90-00454f74
 */

uint * FUN_00454d90(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4,
                   undefined2 *param_5,undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  ushort uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 local_4;
  
  puVar5 = thunk_FUN_0040de60();
  *(undefined2 *)(*puVar5 + 4) = param_2;
  FUN_00453210();
  uVar3 = FUN_0044f2a0();
  *(undefined2 *)(*puVar5 + 0xe) = uVar3;
  uVar3 = FUN_0044f2a0();
  *(undefined2 *)(*puVar5 + 0x10) = uVar3;
  uVar6 = FUN_004531f0();
  *(undefined4 *)(*puVar5 + 0x12) = uVar6;
  uVar6 = FUN_004531f0();
  *(undefined4 *)(*puVar5 + 0x16) = uVar6;
  uVar6 = FUN_004531f0();
  *(undefined4 *)(*puVar5 + 0x1a) = uVar6;
  uVar3 = FUN_0044f2a0();
  *(undefined2 *)(*puVar5 + 0x1e) = uVar3;
  uVar3 = FUN_0044f2a0();
  *(undefined2 *)(*puVar5 + 0x20) = uVar3;
  uVar3 = FUN_0044f2a0();
  *(undefined2 *)(*puVar5 + 0x22) = uVar3;
  uVar3 = FUN_0044f2a0();
  *(undefined2 *)(*puVar5 + 0x24) = uVar3;
  uVar6 = FUN_004531f0();
  *(undefined4 *)(*puVar5 + 0x26) = uVar6;
  FUN_00453240(4);
  FUN_00453240(4);
  if (param_1 != 0) {
    if (param_6 != (undefined4 *)0x0) {
      param_6[0xff] = 0;
      *param_6 = 0xffffff;
    }
    uVar6 = FUN_004531f0();
    uVar3 = FUN_0044f2a0();
    uVar4 = FUN_0044f2a0();
    piVar7 = FUN_0040ac10((uint)uVar4 * 8 + 0x10);
    if (piVar7 != (int *)0x0) {
      local_4 = (uint)uVar4;
      *(undefined4 *)*piVar7 = uVar6;
      *(undefined2 *)(*piVar7 + 4) = uVar3;
      *(ushort *)(*piVar7 + 6) = uVar4;
      do {
        uVar2 = local_4 >> 0x10;
        local_4._2_2_ = (short)uVar2;
        uVar3 = FUN_0044f2a0();
        *(undefined2 *)(*piVar7 + 8 + uVar2 * 8) = uVar3;
        uVar3 = FUN_0044f2a0();
        *(undefined2 *)(*piVar7 + 10 + uVar2 * 8) = uVar3;
        uVar3 = FUN_0044f2a0();
        *(undefined2 *)(*piVar7 + 0xc + uVar2 * 8) = uVar3;
        uVar3 = FUN_0044f2a0();
        *(undefined2 *)(*piVar7 + 0xe + uVar2 * 8) = uVar3;
        if (param_6 != (undefined4 *)0x0) {
          iVar1 = *piVar7;
          param_6[uVar2] =
               (*(ushort *)(iVar1 + 10 + uVar2 * 8) & 0xff00) << 8 |
               *(ushort *)(iVar1 + 0xc + uVar2 * 8) & 0xff00 |
               (uint)(*(ushort *)(iVar1 + uVar2 * 8 + 0xe) >> 8);
        }
        uVar4 = local_4._2_2_ + 1;
        local_4 = CONCAT22(uVar4,(ushort)local_4);
      } while (uVar4 <= (ushort)local_4);
      FUN_0040b0f0(*(uint **)(*puVar5 + 0x2a));
      *(int **)(*puVar5 + 0x2a) = piVar7;
    }
  }
  *param_3 = *(undefined2 *)(*puVar5 + 0x10);
  *param_4 = *(undefined2 *)(*puVar5 + 0x20);
  *param_5 = *(undefined2 *)(*puVar5 + 0x22);
  return puVar5;
}


