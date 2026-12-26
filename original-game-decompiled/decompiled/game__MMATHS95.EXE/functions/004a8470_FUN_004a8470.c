
/* ==== FUN_004a8470 @ 004a8470 ==== 
 * signature: undefined4 __stdcall FUN_004a8470(short param_1, int param_2)
 * body: 004a8470-004a85aa
 */

uint FUN_004a8470(short param_1,int param_2)

{
  short sVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined3 extraout_var;
  undefined4 *puVar7;
  ushort local_6;
  undefined4 local_4;
  
  local_6 = 1;
  puVar7 = DAT_005125f0;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      local_4 = (uint)local_6;
      sVar1 = *(short *)(*DAT_0051a670 + 4 +
                        *(short *)(*(int *)*DAT_005125f0 + 8 + (short)local_6 * 0x18) * 0x166);
joined_r0x004a84d4:
      if (sVar1 != 0) {
        local_4 = CONCAT22(sVar1,(undefined2)local_4);
        piVar4 = (int *)FUN_004010c0(local_4);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar5 = FUN_004010c0(local_4);
        sVar1 = *(short *)(iVar5 + 10);
        if ((*(ushort *)(piVar4 + 3) & 0x114) == 0) {
          if ((int *)*piVar4 == (int *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)(*(int *)*piVar4 + 0xc) & 0xc;
          }
          if ((int)param_1 == uVar6) {
            if (*(char *)((int)piVar4 + 0xe) == '\n') {
              cVar2 = FUN_004a07e0((int)piVar4);
              if (cVar2 == '\0') goto joined_r0x004a84d4;
            }
            else if ((*(ushort *)(piVar4 + 3) & 0x800) == 0) {
              FUN_004c12e0(local_4);
              goto joined_r0x004a84d4;
            }
            FUN_00426ad0(local_4,0xd);
            bVar3 = FUN_00410030(param_2);
            if (bVar3) {
              return CONCAT31(extraout_var,1);
            }
          }
        }
        goto joined_r0x004a84d4;
      }
      local_6 = local_6 + 1;
      puVar7 = (undefined4 *)CONCAT22((short)((uint)DAT_005125f0 >> 0x10),local_6);
    } while ((short)local_6 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return (uint)puVar7 & 0xffffff00;
}


