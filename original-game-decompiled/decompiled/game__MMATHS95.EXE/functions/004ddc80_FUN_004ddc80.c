
/* ==== FUN_004ddc80 @ 004ddc80 ==== 
 * signature: short __stdcall FUN_004ddc80(int * param_1, undefined4 * param_2)
 * body: 004ddc80-004dddea
 */

short FUN_004ddc80(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  short sVar2;
  ushort uVar3;
  uint *puVar4;
  short sVar5;
  uint *puVar6;
  char cVar7;
  ushort *puVar8;
  char local_18 [2];
  short sStack_16;
  uint *local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  uint *local_4;
  
  puVar6 = (uint *)0x0;
  local_10 = param_1[3];
  local_14 = (uint *)0x0;
  puVar1 = (undefined4 *)(*(int *)param_1[2] + 0x14 + local_10 * 4);
  local_c = *puVar1;
  *puVar1 = 0;
  param_1[3] = param_1[3] + 1;
  sVar2 = FUN_004d6060(param_1,&local_8);
  if (sVar2 == 0) {
    if ((local_8 == 6) && (*(undefined ***)*local_4 == &PTR_FUN_0051b550)) {
      local_14 = local_4;
    }
    else {
      FUN_0040eb40(local_8,local_4);
      param_2[1] = 0;
      *param_2 = 2;
    }
    sVar2 = FUN_004d5e30(param_1,(char *)&sStack_16);
    if (sVar2 == 0) {
      if (local_14 == (uint *)0x0) {
        param_2[1] = 0;
        *param_2 = 2;
      }
      else {
        puVar6 = FUN_004ddea0((int *)local_14);
        if (puVar6 == (uint *)0x0) {
          return DAT_0051bc2c;
        }
        *(undefined4 *)(*puVar6 + 4) = local_c;
        *(uint **)(*(int *)param_1[2] + 0x14 + local_10 * 4) = puVar6;
        *param_2 = 6;
        param_2[1] = puVar6;
      }
      sVar5 = 0;
      if (0 < sStack_16) {
        do {
          sVar2 = FUN_004d5e30(param_1,local_18);
          if (sVar2 != 0) {
            return sVar2;
          }
          sVar2 = FUN_004d6060(param_1,&local_8);
          if (sVar2 != 0) {
            return sVar2;
          }
          if (puVar6 == (uint *)0x0) {
            FUN_0040eb40(local_8,local_4);
          }
          else {
            puVar8 = (ushort *)0x0;
            cVar7 = '\x01';
            uVar3 = FUN_0041af70((short)_local_18);
            puVar4 = (uint *)FUN_0040ff10(puVar6,uVar3,cVar7,puVar8);
            if (puVar4 != (uint *)0x0) {
              *puVar4 = local_8;
              puVar4[1] = (uint)local_4;
            }
          }
          sVar5 = sVar5 + 1;
          sVar2 = 0;
        } while (sVar5 < sStack_16);
      }
    }
  }
  return sVar2;
}


