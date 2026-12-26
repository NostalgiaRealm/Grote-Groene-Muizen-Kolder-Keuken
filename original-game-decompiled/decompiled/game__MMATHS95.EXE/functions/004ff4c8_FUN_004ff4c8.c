
/* ==== FUN_004ff4c8 @ 004ff4c8 ==== 
 * signature: int __cdecl FUN_004ff4c8(uint param_1, char * param_2, DWORD param_3)
 * body: 004ff4c8-004ff6c1
 */

int __cdecl FUN_004ff4c8(uint param_1,char *param_2,DWORD param_3)

{
  char cVar1;
  byte bVar2;
  BOOL BVar3;
  DWORD DVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  DWORD local_14;
  char *local_10;
  DWORD local_c;
  char local_5;
  
  if (DAT_0051c980 <= param_1) {
    DAT_0051c478 = 9;
    DAT_0051c47c = 0;
    return -1;
  }
  local_c = 0;
  if ((param_3 != 0) && ((*(byte *)((int)&DAT_0051c988 + param_1) & 2) == 0)) {
    pcVar5 = param_2;
    if (((*(byte *)((int)&DAT_0051c988 + param_1) & 0x48) != 0) &&
       ((&DAT_0051cac8)[param_1] != '\n')) {
      param_3 = param_3 - 1;
      *param_2 = (&DAT_0051cac8)[param_1];
      local_c = 1;
      (&DAT_0051cac8)[param_1] = 10;
      pcVar5 = param_2 + 1;
    }
    BVar3 = ReadFile((HANDLE)(&DAT_0051c9c8)[param_1],pcVar5,param_3,&local_14,(LPOVERLAPPED)0x0);
    if (BVar3 != 0) {
      bVar2 = *(byte *)((int)&DAT_0051c988 + param_1);
      if ((bVar2 & 0x80) == 0) {
        return local_c + local_14;
      }
      if (*param_2 == '\n') {
        bVar2 = bVar2 | 4;
      }
      else {
        bVar2 = bVar2 & 0xfb;
      }
      *(byte *)((int)&DAT_0051c988 + param_1) = bVar2;
      local_10 = param_2 + local_c + local_14;
      pcVar5 = param_2;
      pcVar6 = param_2;
      if (param_2 < local_10) {
        do {
          cVar1 = *pcVar6;
          if (cVar1 == '\x1a') {
            if ((*(byte *)((int)&DAT_0051c988 + param_1) & 0x40) == 0) {
              *(byte *)((int)&DAT_0051c988 + param_1) = *(byte *)((int)&DAT_0051c988 + param_1) | 2;
            }
            break;
          }
          if (cVar1 == '\r') {
            if (pcVar6 < local_10 + -1) {
              pcVar7 = pcVar6 + 1;
              if (*pcVar7 == '\n') {
                pcVar7 = pcVar6 + 2;
                *pcVar5 = '\n';
              }
              else {
                *pcVar5 = '\r';
              }
              goto LAB_004ff690;
            }
            pcVar7 = pcVar6 + 1;
            local_c = 0;
            BVar3 = ReadFile((HANDLE)(&DAT_0051c9c8)[param_1],&local_5,1,&local_14,(LPOVERLAPPED)0x0
                            );
            if (BVar3 == 0) {
              local_c = GetLastError();
            }
            if ((local_c != 0) || (local_14 == 0)) {
LAB_004ff68d:
              *pcVar5 = '\r';
              goto LAB_004ff690;
            }
            if ((*(byte *)((int)&DAT_0051c988 + param_1) & 0x48) == 0) {
              if ((param_2 == pcVar5) && (local_5 == '\n')) {
                *pcVar5 = '\n';
                goto LAB_004ff690;
              }
              FUN_004ff6c2(param_1,-1,1);
              if (local_5 != '\n') goto LAB_004ff68d;
            }
            else {
              if (local_5 == '\n') {
                *pcVar5 = '\n';
                goto LAB_004ff690;
              }
              *pcVar5 = '\r';
              pcVar5 = pcVar5 + 1;
              (&DAT_0051cac8)[param_1] = local_5;
            }
          }
          else {
            pcVar7 = pcVar6 + 1;
            *pcVar5 = cVar1;
LAB_004ff690:
            pcVar5 = pcVar5 + 1;
          }
          pcVar6 = pcVar7;
        } while (pcVar7 < local_10);
      }
      return (int)pcVar5 - (int)param_2;
    }
    DVar4 = GetLastError();
    if (DVar4 == 5) {
      DAT_0051c478 = 9;
      DAT_0051c47c = 5;
      return -1;
    }
    if (DVar4 != 0x6d) {
      FUN_005029fb(DVar4);
      return -1;
    }
  }
  return 0;
}


