
/* ==== FUN_004e1760 @ 004e1760 ==== 
 * signature: undefined __stdcall FUN_004e1760(int * param_1, uint * param_2, int * param_3, undefined4 param_4)
 * body: 004e1760-004e1acb
 */

void FUN_004e1760(int *param_1,uint *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  uint *puVar6;
  ushort *puVar7;
  int iVar8;
  short sVar9;
  undefined2 local_162;
  ushort local_160;
  ushort local_15e;
  undefined4 local_15c;
  uint *local_158;
  uint *local_154;
  uint local_150;
  int local_14c;
  uint *local_148;
  int local_144;
  undefined4 local_140;
  undefined1 local_13c [316];
  
  local_150 = 0;
  bVar2 = false;
  local_154 = (uint *)FUN_004231e0(0x1f,0x27);
  puVar6 = (uint *)FUN_00423250(0x16,2,0x1e);
  local_158 = (uint *)0x0;
  local_15c = (uint)local_15c._2_2_ << 0x10;
  FUN_0041d400((int)local_13c,param_2);
  bVar5 = FUN_00436ad0((int)local_13c);
  do {
    if (bVar5) {
      FUN_004f4020(puVar6);
      (**(code **)(*param_1 + 4))(param_1);
      puVar1 = (undefined4 *)*param_3;
      *puVar1 = &PTR_FUN_0051b618;
      puVar1[2] = local_154;
      puVar1[3] = 0;
      puVar1[4] = local_15c;
      puVar1[5] = (int)(short)param_2;
      puVar1[6] = local_158;
      puVar1[7] = param_1;
      puVar1[8] = puVar6;
      puVar1[9] = param_1;
      puVar1[10] = 0;
      if (DAT_005108fc != 0) {
        if (DAT_00510906 != (code *)0x0) {
          (*DAT_00510906)();
        }
        DAT_005108fc = 0;
      }
      return;
    }
    FUN_0041d5e0((int)local_13c,'\x01',(byte *)&local_14c);
    if (local_14c == 8) {
      local_15e = 0;
      if ((bVar2) || ((short)local_148 != 0x1f2)) {
        if ((short)local_148 == 8) {
          local_15e = 0x4000;
LAB_004e1897:
          FUN_0041d5e0((int)local_13c,'\x01',(byte *)&local_14c);
          if (local_14c != 8) {
            sVar9 = 0x4d;
LAB_004e1a15:
            FUN_004ddfb0(sVar9);
            goto LAB_004e1a1a;
          }
        }
        else {
          if ((short)local_148 == 10) {
            local_15e = 0x8000;
            goto LAB_004e1897;
          }
          if ((short)local_148 == 0x8d) goto LAB_004e1897;
        }
        uVar3 = (ushort)local_148;
        local_15c = CONCAT22(*(undefined2 *)(*puVar6 + 8),(short)local_15c);
        local_160 = 0;
        FUN_00426fc0(puVar6,(undefined4 *)&local_160);
        while (FUN_0041d5e0((int)local_13c,'\x01',(byte *)&local_14c), local_14c != 0) {
          if (local_14c != 8) {
            sVar9 = 0x4d;
            goto LAB_004e1a15;
          }
          local_162 = SUB42(local_148,0);
          FUN_0041d5e0((int)local_13c,'\x01',(byte *)&local_14c);
          if (local_14c != 0) {
            if (local_14c != 8) {
              sVar9 = 0x4d;
              goto LAB_004e1a15;
            }
            if ((((short)local_148 != 1) &&
                (FUN_0041d5e0((int)local_13c,'\x01',(byte *)&local_14c), local_14c != 0)) &&
               ((local_14c != 8 || ((short)local_148 != 1)))) {
              sVar9 = 0x4e;
              goto LAB_004e1a15;
            }
          }
          FUN_00426fc0(puVar6,(undefined4 *)&local_162);
          local_160 = local_160 + 1;
        }
        iVar8 = (int)(short)local_15c._2_2_;
        *(ushort *)(*puVar6 + 0x14 + iVar8 * 2) = local_15e | local_160;
        puVar7 = FUN_0040ff10(local_154,uVar3,'\x01',(ushort *)0x0);
        uVar4 = local_15c;
        if (puVar7 == (ushort *)0x0) {
          FUN_004ddfe0(2);
        }
        else {
          local_15c = CONCAT22(local_15c._2_2_,(short)local_15c + 1);
          *(uint *)(puVar7 + 2) = uVar4 & 0xffff | iVar8 << 0x10;
          if ((local_15e & 0x8000) != 0) {
            local_140 = param_4;
            local_150 = local_150 | 1;
            local_144 = 6;
            FUN_00459e30(uVar3,&local_144);
          }
        }
        goto LAB_004e1a1a;
      }
      FUN_0041d5e0((int)local_13c,'\x01',(byte *)&local_14c);
      if (local_14c == 1) {
        local_14c = 0;
        bVar2 = true;
        local_158 = local_148;
      }
      else {
        if (local_14c != 8) {
          FUN_004ddfb0(0x4c);
          FUN_0040eb40(local_14c,local_148);
          goto LAB_004e1a1a;
        }
        local_158 = (uint *)FUN_004de230((short)local_148);
        bVar2 = true;
      }
    }
    else {
LAB_004e1a1a:
      FUN_0040eb40(local_14c,local_148);
      FUN_00436ae0((int)local_13c);
    }
    bVar5 = FUN_00436ad0((int)local_13c);
  } while( true );
}


