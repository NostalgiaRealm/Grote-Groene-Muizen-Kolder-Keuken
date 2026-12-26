
/* ==== FUN_00471610 @ 00471610 ==== 
 * signature: HCURSOR __stdcall FUN_00471610(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00471610-0047178a
 */

HCURSOR FUN_00471610(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int local_8;
  HCURSOR local_4;
  
  local_4 = (HCURSOR)0x0;
  if (param_2 == 0) {
    puVar6 = (ushort *)(param_3 + 0x42);
    puVar7 = (ushort *)(param_3 + 0x40);
    local_8 = param_3;
    param_3 = 0;
  }
  else {
    puVar6 = (ushort *)(param_3 + 0x56);
    puVar7 = (ushort *)(param_3 + 0x54);
  }
  if (param_1 == 0) {
    uVar5 = 0xffff;
    if (*(char *)((int)puVar7 + 1) == -1) {
      uVar5 = *puVar6 >> 8;
    }
    if (uVar5 != 0xffff) {
      FUN_0045b7d0(uVar5);
    }
  }
  else {
    if (param_4 == 0) {
      *puVar7 = *puVar7 & 0xff;
      *puVar6 = *puVar6 & 0xff;
    }
    if (param_5 != 0) {
      FUN_00421870((undefined1 *)puVar6);
      FUN_00421870((undefined1 *)puVar7);
    }
    if (param_4 != 0) {
      uVar4 = 0;
      do {
        uVar5 = (short)uVar4 + 1;
        (&DAT_0050e1c0)[uVar4] = 0;
        (&DAT_0050e140)[uVar4] = 0xffff;
        uVar4 = (uint)uVar5;
      } while (uVar5 < 0x40);
      uVar4 = 0;
      do {
        if (param_2 == 0) {
          puVar2 = (ushort *)(local_8 + uVar4 * 2);
          (&DAT_0050e140)[uVar4 * 2] = ~*(ushort *)(local_8 + 0x20 + uVar4 * 2);
          uVar5 = puVar2[0x10] ^ *puVar2;
        }
        else {
          iVar1 = param_3 + uVar4 * 2;
          (&DAT_0050e140)[uVar4 * 2] = ~*(ushort *)(param_3 + 0x34 + uVar4 * 2);
          uVar5 = *(ushort *)(iVar1 + 0x14) ^ *(ushort *)(iVar1 + 0x34);
        }
        uVar3 = (short)uVar4 + 1;
        (&DAT_0050e1c0)[uVar4 * 2] = uVar5;
        uVar4 = (uint)uVar3;
      } while (uVar3 < 0x10);
      local_4 = CreateCursor(DAT_00514350,(uint)*puVar6,(uint)*puVar7,0x20,0x20,&DAT_0050e140,
                             &DAT_0050e1c0);
      if (param_5 != 0) {
        uVar4 = 5;
        do {
          if ((&DAT_005142b0)[uVar4] == 0) {
            (&DAT_005142b0)[uVar4] = local_4;
            *(undefined1 *)((int)puVar7 + 1) = 0xff;
            *puVar6 = *puVar6 | (short)uVar4 << 8;
            return local_4;
          }
          uVar5 = (short)uVar4 + 1;
          uVar4 = (uint)uVar5;
        } while (uVar5 < 0x28);
      }
    }
  }
  return local_4;
}


