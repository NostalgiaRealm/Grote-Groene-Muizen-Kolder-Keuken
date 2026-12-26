
/* ==== FUN_00432aa0 @ 00432aa0 ==== 
 * signature: undefined __stdcall FUN_00432aa0(int * param_1)
 * body: 00432aa0-00432c28
 */

void FUN_00432aa0(int *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  short local_220 [2];
  int *local_21c;
  int local_218;
  uint *local_214;
  byte local_210;
  undefined1 auStack_20f [263];
  byte local_108 [264];
  
  bVar2 = false;
  if (param_1 != (int *)0x0) {
    *(undefined1 *)(*param_1 + 0xc) = 0;
    local_21c = *(int **)(*param_1 + 4);
    if ((local_21c != (int *)0x0) && (local_218 = *(int *)(*local_21c + 8), local_218 != 0)) {
      FUN_004293f0(param_1);
      local_214 = (uint *)FUN_004372f0(local_218);
      *(uint **)(*param_1 + 8) = local_214;
      if (local_214 != (uint *)0x0) {
        iVar6 = 0;
        *(undefined1 *)(*param_1 + 0xc) = 0;
        FUN_00401360(local_214);
        psVar5 = (short *)*local_214;
        if (0 < local_218) {
          do {
            FUN_004299e0(local_21c,iVar6,local_108);
            uVar1 = *(undefined4 *)(*local_21c + 0x20 + iVar6 * 8);
            sVar3 = (short)uVar1;
            if (sVar3 == 1000) {
              sVar3 = 0;
            }
            if ((short)((uint)uVar1 >> 0x10) != 2) {
              bVar2 = true;
              *(undefined1 *)(*param_1 + 0xc) = 1;
            }
            FUN_00436ee0(local_108,local_220);
            if (local_220[0] == 0) {
              FUN_0045cf40(0,&local_210);
              auStack_20f[local_210] = 0;
              iVar4 = FUN_00428f20(&local_210,local_108);
              if ((char)iVar4 == '\0') {
                local_220[0] = 1;
              }
            }
            *psVar5 = local_220[0];
            if (sVar3 != local_220[0]) {
              *(undefined1 *)(*param_1 + 0xc) = 1;
            }
            iVar6 = iVar6 + 1;
            psVar5 = psVar5 + 4;
          } while (iVar6 < local_218);
        }
        if ((bVar2) && (*(int *)*param_1 != 0)) {
          FUN_0044b3d0(param_1);
        }
        FUN_00401390(local_214);
        if (*(char *)(*param_1 + 0xc) == '\0') {
          FUN_004293f0(param_1);
        }
      }
    }
  }
  return;
}


