
/* ==== FUN_004316a0 @ 004316a0 ==== 
 * signature: short __stdcall FUN_004316a0(int param_1, int param_2, undefined2 param_3, undefined4 * param_4)
 * body: 004316a0-00431850
 */

short FUN_004316a0(int param_1,int param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  short local_c;
  short local_a;
  short local_8;
  
  puVar4 = FUN_004270e0(param_1,param_2);
  local_a = FUN_004142f0(param_1);
  if ((local_a == 0) && (puVar4 != (uint *)0x0)) {
    FUN_00431940('\x01',(int *)puVar4);
    iVar5 = *(int *)(*puVar4 + 8);
    puVar8 = (undefined4 *)(*puVar4 + 0x60);
    if (0 < iVar5) {
      do {
        *puVar8 = 0;
        puVar8 = puVar8 + 3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    local_8 = 0;
    *(int *)(*puVar4 + 0x18) = param_1;
    *(undefined2 *)(*puVar4 + 0x28) = 0xffff;
    local_c = 0;
    iVar5 = *(int *)(*puVar4 + 8);
    sVar3 = 0;
    if (0 < iVar5) {
      do {
        local_8 = sVar3;
        iVar2 = *(int *)(*puVar4 + 100 + local_c * 0xc);
        iVar1 = local_c * 0xc;
        if (iVar2 == -1) {
LAB_004317e1:
          *(undefined2 *)(*puVar4 + 0x6a + iVar1) = *(undefined2 *)(*puVar4 + 0x28);
          *(short *)(*puVar4 + 0x28) = local_c;
        }
        else {
          puVar6 = FUN_004270e0(param_1,iVar2);
          local_a = FUN_004142f0(param_1);
          if ((local_a != 0) || (puVar6 == (uint *)0x0)) goto LAB_0043183c;
          FUN_0042eb00('\x01',(int *)puVar6);
          uVar7 = FUN_00410d10(puVar6);
          if ((uVar7 < 0x5c) ||
             (puVar8 = (undefined4 *)*puVar6, (*(byte *)((int)puVar8 + 0x26) & 1) != 0)) {
            *(undefined4 *)(*puVar4 + 100 + iVar1) = 0xffffffff;
            FUN_00496060(param_1,iVar2);
            FUN_0040eb00(puVar6);
            goto LAB_004317e1;
          }
          *puVar8 = &PTR_FUN_0051b550;
          puVar8[1] = 1;
          *(undefined2 *)(puVar8 + 5) = param_3;
          local_8 = local_8 + 1;
          *(undefined4 *)((int)puVar8 + 0x1e) = 0;
          *(undefined4 *)((int)puVar8 + 0x22) = 0;
          *(undefined4 *)((int)puVar8 + 0x1a) = 0;
          *(uint **)(*puVar4 + 0x60 + iVar1) = puVar6;
        }
        local_c = local_c + 1;
        sVar3 = local_8;
      } while (local_c < iVar5);
    }
    *(short *)(*puVar4 + 0x24) = local_8;
    sVar3 = 0;
    *(undefined2 *)(*puVar4 + 0x2c) = 0xffff;
    *(undefined2 *)(*puVar4 + 0x2a) = 0xffff;
    do {
      iVar5 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined2 *)(*puVar4 + 0x2e + iVar5 * 2) = 0xffff;
    } while (sVar3 < 0x19);
  }
LAB_0043183c:
  *param_4 = puVar4;
  return local_a;
}


