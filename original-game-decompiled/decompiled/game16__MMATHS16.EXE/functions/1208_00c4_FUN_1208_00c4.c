
/* ==== FUN_1208_00c4 @ 1208:00c4 ==== 
 * signature: undefined __stdcall16far FUN_1208_00c4(void)
 * body: 1208:00c4-1208:0150;1208:0152-1208:017e;1208:0180-1208:0190;1208:0192-1208:01fe
 */

void __stdcall16far FUN_1208_00c4(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int local_8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar6 = *(int *)(iVar5 + 0x2c) + 1 >> 1;
  iVar2 = *(int *)(iVar5 + 0x2e) + 1 >> 1;
  bVar1 = *(byte *)(iVar5 + 0xc);
  *(uint *)(iVar5 + 0x36) = (uint)bVar1;
  *(uint *)(iVar5 + 0x34) = (uint)bVar1;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  uVar3 = (uint)*(byte *)(iVar5 + 10);
  if ((4 < *(byte *)(iVar5 + 10)) && (!SBORROW2(uVar3,5))) {
    if (uVar3 == 6 || (int)(uVar3 - 5) < 1) {
      local_8 = iVar6 / (int)(uint)*(byte *)(iVar5 + 0xc);
      if (local_8 < 1) {
        local_8 = 1;
      }
      *(int *)(iVar5 + 0x34) = iVar6 / local_8;
      *(int *)(iVar5 + 0x30) = iVar6 % local_8;
    }
    else if (0 < (int)(uVar3 - 6)) {
      if (uVar3 == 8 || (int)(uVar3 - 7) < 1) {
        local_8 = iVar2 / (int)(uint)*(byte *)(iVar5 + 0xc);
        if (local_8 < 1) {
          local_8 = 1;
        }
        *(int *)(iVar5 + 0x36) = iVar2 / local_8;
      }
      else {
        if (((int)(uVar3 - 8) < 1) || (1 < (int)(uVar3 - 9))) goto LAB_1208_01d3;
        iVar4 = iVar2;
        if (*(int *)(iVar5 + 0x2c) < *(int *)(iVar5 + 0x2e)) {
          iVar4 = iVar6;
        }
        local_8 = iVar4 / (int)(uint)*(byte *)(iVar5 + 0xc);
        if (local_8 < 1) {
          local_8 = 1;
        }
        *(int *)(iVar5 + 0x34) = iVar6 / local_8;
        *(int *)(iVar5 + 0x30) = iVar6 % local_8;
        *(int *)(iVar5 + 0x36) = iVar2 / local_8;
      }
      *(int *)(iVar5 + 0x32) = iVar2 % local_8;
    }
  }
LAB_1208_01d3:
  *(undefined4 *)(iVar5 + 0x22) = 0x10000;
  *(int *)(iVar5 + 0x26) = local_8;
  FUN_1190_0cbe(param_1);
  *(undefined2 *)(iVar5 + 0x12) = 1;
  return;
}


