
/* ==== FUN_00449320 @ 00449320 ==== 
 * signature: undefined __stdcall FUN_00449320(void)
 * body: 00449320-00449495
 */

void FUN_00449320(void)

{
  char cVar1;
  bool bVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  int local_24c;
  int local_248;
  byte local_244;
  char local_243 [263];
  undefined1 local_13c [20];
  ushort local_128;
  byte local_122;
  char local_121 [289];
  
  local_24c = 4;
  piVar4 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  if (*piVar4 == 4) {
    local_248 = piVar4[1];
  }
  else if (*piVar4 == 9) {
    lVar8 = FUN_00448a90(**(double **)piVar4[1]);
    local_248 = (int)lVar8;
  }
  else {
    local_24c = 2;
    local_248 = 0;
    if (*piVar4 == 1) {
      FUN_00414420((undefined4 *)piVar4[1],&local_244);
      if (local_244 == 0xff) {
        uVar5 = 0xffffffff;
        pcVar7 = local_243;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uVar5 = ~uVar5 - 1;
      }
      else {
        uVar5 = (uint)local_244;
      }
      if (uVar5 != 0) {
        FUN_004489f0((int)local_13c,&local_244);
        FUN_0041d430((int)local_13c);
        if (local_122 == 0xff) {
          iVar6 = -1;
          pcVar7 = local_121;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          uVar3 = ~(ushort)iVar6 - 1;
        }
        else {
          uVar3 = (ushort)local_122;
        }
        bVar2 = false;
        if ((uVar3 == 1) && (local_121[0] == '-')) {
          bVar2 = true;
          FUN_0041d430((int)local_13c);
          if (local_122 == 0xff) {
            iVar6 = -1;
            pcVar7 = local_121;
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            uVar3 = ~(ushort)iVar6 - 1;
          }
          else {
            uVar3 = (ushort)local_122;
          }
        }
        if (uVar3 == local_128) {
          FUN_004217b0(&local_122,&local_248);
          local_24c = 4;
          if (bVar2) {
            local_248 = -local_248;
          }
        }
      }
    }
  }
  FUN_004106f0(&local_24c);
  return;
}


