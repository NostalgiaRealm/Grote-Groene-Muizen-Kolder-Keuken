
/* ==== _SmackOpen@12 @ 1000a1e0 ==== 
 * signature: int * __stdcall _SmackOpen@12(int * param_1, uint param_2, uint param_3)
 * body: 1000a1e0-1000a97f
 */

int * _SmackOpen_12(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  int *local_20;
  int *local_1c;
  uint local_18;
  int *local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  DWORD local_4;
  
                    /* 0xa1e0  28  _SmackOpen@12 */
  uVar8 = 0;
  local_18 = 0;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  local_4 = timeGetTime();
  if ((param_2 & 0x1000) == 0) {
    piVar9 = CreateFileA((LPCSTR)param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,
                         (HANDLE)0x0);
    local_20 = (int *)0x0;
  }
  else {
    piVar9 = param_1;
    if ((param_2 & 0x2000000) != 0) {
      piVar9 = (int *)*param_1;
    }
    if (piVar9 == (int *)0xffffffff) {
      return (int *)0x0;
    }
    local_20 = (int *)SetFilePointer(piVar9,0,(PLONG)0x0,1);
  }
  if (piVar9 == (int *)0xffffffff) {
    return (int *)0x0;
  }
  if (((param_2 & 0x2000000) == 0) && (param_1 = (int *)radmalloc(0x4c8), param_1 == (int *)0x0))
  goto LAB_1000a681;
  piVar3 = param_1;
  for (iVar5 = 0x132; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  param_1[0x120] = 0x4c8;
  param_1[0xec] = (int)piVar9;
  param_1[0xf3] = (int)local_20;
  if ((param_2 & 0x800) != 0) {
    param_1[0x131] = DAT_10018798;
  }
  local_20 = (int *)0x0;
  *param_1 = 0;
  FUN_1000aae0((int)param_1,param_1,0x68);
  if (*param_1 == 0x324b4d53) {
    if ((param_2 & 0x80) != 0) {
      param_1[4] = DAT_1001879c;
    }
    iVar5 = param_1[4];
    if (iVar5 < 0) {
      param_1[0x109] = -iVar5;
    }
    else {
      param_1[0x109] = iVar5 * 100;
    }
    if (param_1[0x109] == 0) {
      local_1c = (int *)0x186a0;
    }
    else {
      local_1c = (int *)(100000 / (ulonglong)(uint)param_1[0x109]);
    }
    if (local_1c == (int *)0x0) {
      local_1c = (int *)0x1;
    }
    local_20 = (int *)((param_1[5] & 1U) + param_1[3]);
    iVar5 = FUN_1000a980((int)param_1,(int)local_20 * 5 + 4);
    param_1[0xf8] = iVar5;
    if (iVar5 != 0) {
      param_1[0xf7] = iVar5 + (int)local_20;
      FUN_1000aae0((int)param_1,(undefined4 *)(iVar5 + (int)local_20),(int)local_20 << 2);
      FUN_1000aae0((int)param_1,(undefined4 *)param_1[0xf8],(uint)local_20);
      param_1[0xf3] = param_1[0xf3] + (int)local_20 * 5;
      iVar5 = FUN_1000f490();
      iVar5 = FUN_1000a980((int)param_1,
                           param_1[0xe] + param_1[0xf] + param_1[0x10] + param_1[0x11] + iVar5);
      param_1[0xee] = iVar5;
      if (iVar5 != 0) {
        piVar9 = (int *)(param_1[0xd] + 0x1003U & 0xfffffffc);
        piVar3 = piVar9;
        if (piVar9 < (int *)0x2001) {
          piVar3 = (int *)0x2000;
        }
        local_14 = (int *)FUN_1000a980((int)param_1,(int)piVar3);
        if (local_14 != (int *)0x0) {
          FUN_1000aae0((int)param_1,local_14 + 0x400,param_1[0xd]);
          FUN_1000f4a0((void *)param_1[0xe],local_14,(undefined4 *)param_1[0xee],
                       (void *)param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11]);
          radfree((int)local_14);
          param_1[0x120] = param_1[0x120] - (param_1[0xd] + 0x1000);
          param_1[0xf3] = param_1[0xf3] + param_1[0xd] + 0x68;
          local_10 = 0;
          piVar9 = (int *)((param_1[5] & 1U) + param_1[3]);
          local_20 = (int *)((int)piVar9 + -1);
          puVar7 = (uint *)param_1[0xf7];
          if (local_20 < local_1c) {
            local_c = (int *)0x0;
            piVar3 = piVar9;
            do {
              uVar6 = *puVar7;
              local_10 = local_10 + uVar6;
              if (local_18 < uVar6) {
                local_18 = uVar6;
              }
              uVar8 = uVar8 + uVar6;
              puVar7 = puVar7 + 1;
              piVar3 = (int *)((int)piVar3 + -1);
            } while (piVar3 != (int *)0x0);
          }
          else {
            uVar6 = 0;
            puVar10 = puVar7;
            for (piVar9 = local_1c; piVar9 != (int *)0x0; piVar9 = (int *)((int)piVar9 + -1)) {
              uVar1 = *puVar10;
              puVar10 = puVar10 + 1;
              uVar6 = uVar6 + uVar1;
            }
            local_14 = (int *)((int)local_20 - (int)local_1c);
            piVar9 = (int *)0x0;
            do {
              if ((local_10 < uVar6) && (piVar9 != (int *)0x0)) {
                local_10 = uVar6;
                local_c = piVar9;
              }
              uVar1 = *puVar7;
              uVar6 = (uVar6 - uVar1) + puVar7[(int)local_1c];
              if (local_18 < uVar1) {
                local_18 = uVar1;
              }
              uVar8 = uVar8 + uVar1;
              puVar7 = puVar7 + 1;
              piVar9 = (int *)((int)piVar9 + 1);
            } while (piVar9 <= local_14);
            local_8 = param_1;
            if (piVar9 <= local_20) {
              iVar5 = (int)local_20 + (1 - (int)piVar9);
              piVar9 = (int *)((int)piVar9 + iVar5);
              do {
                uVar6 = *puVar7;
                if (local_18 < uVar6) {
                  local_18 = uVar6;
                }
                uVar8 = uVar8 + uVar6;
                puVar7 = puVar7 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
          }
          param_1[0xe7] = local_18;
          param_1[0xe8] = local_10;
          param_1[0xe9] = (int)local_c + 1;
          param_1[0x12f] = uVar8 / (uint)piVar9;
          if ((param_2 & 0x200) == 0) {
            uVar6 = param_3;
            if (param_3 == 0xffffffff) {
              uVar6 = 0x3000;
              if (param_1[0x109] != 0) {
                uVar6 = param_1[0xe8];
              }
              if (uVar8 >> 2 < uVar6) {
                uVar6 = uVar8 >> 2;
              }
              if (uVar6 < 0x3000) {
                uVar6 = 0x3000;
              }
            }
            uVar6 = uVar6 + 0xfff & 0xfffff000;
            if (uVar6 < 0x2000) {
              uVar6 = 0x2000;
            }
            if ((uVar8 * 4) / 5 <= uVar6) {
              param_2 = param_2 | 0x200;
              goto LAB_1000a619;
            }
            param_1[0xed] = local_18;
            param_1[0x119] = uVar6;
            if (uVar6 != 0) {
              iVar5 = FUN_1000a980((int)param_1,uVar6 + 0x1000);
              param_1[0x114] = iVar5;
              param_1[0x116] = iVar5;
              param_1[0x117] = iVar5;
              if (param_1[0x114] == 0) goto LAB_1000a652;
              param_1[0x115] = param_1[0x119] + param_1[0x114];
            }
          }
          else {
LAB_1000a619:
            param_1[0xed] = uVar8;
          }
          iVar5 = FUN_1000a980((int)param_1,param_1[0xed] + 8);
          param_1[0xf4] = iVar5;
          if (iVar5 != 0) {
            param_1[0x11a] = param_1[0xf3];
            if ((param_2 & 0x200) == 0) {
              local_20 = (int *)(param_1[0xf3] & 0xfff);
              if (local_20 != (int *)0x0) {
                ReadFile((HANDLE)param_1[0xec],(LPVOID)param_1[0x114],0x1000 - (int)local_20,
                         (LPDWORD)&local_20,(LPOVERLAPPED)0x0);
                param_1[0x117] = param_1[0x114] + (int)local_20;
                param_1[0x118] = (int)local_20;
              }
              FUN_1000ad90((int)param_1);
            }
            else {
              FUN_1000aae0((int)param_1,(undefined4 *)param_1[0xf4],uVar8);
              if ((param_2 & 0x1000) == 0) {
                CloseHandle((HANDLE)param_1[0xec]);
              }
              param_1[0xec] = -1;
              param_1[0xf5] = param_1[0xf4];
            }
            param_1[0xf6] = -1;
            FUN_1000ade0((int)param_1);
            param_1[0x111] = -1;
            param_1[0xe4] = param_2 & 0xffc01fff;
            while ((param_2 & 0xfe000) != 0) {
              bVar2 = FUN_1000b330(&param_2);
              local_20 = (int *)(uint)bVar2;
              iVar5 = FUN_1000a980((int)param_1,0x84);
              param_1[(int)local_20 + 0x10a] = iVar5;
              if (param_1[(int)local_20 + 0x10a] != 0) {
                uVar8 = FUN_1000b360((int)param_1,(byte)local_20);
                if ((char)uVar8 == '\0') {
                  radfree(param_1[(int)local_20 + 0x10a]);
                  param_1[0x120] = param_1[0x120] + -0x84;
                  param_1[(int)local_20 + 0x10a] = 0;
                }
                else {
                  param_1[0xe4] = param_1[0xe4] | 1 << ((char)local_20 + 0xdU & 0x1f);
                }
              }
            }
            param_1[0x108] = -1;
            uVar8 = param_2 & 0x100;
            while (uVar8 != 0) {
              uVar8 = FUN_1000a9b0((int)param_1);
            }
            uVar8 = param_2 & 0x300000;
            if (uVar8 == 0x100000) {
              uVar8 = param_1[5] & 0xfffffffbU | 2;
LAB_1000a8de:
              param_1[5] = uVar8;
            }
            else {
              if (uVar8 == 0x200000) {
                uVar8 = param_1[5] & 0xfffffffdU | 4;
                goto LAB_1000a8de;
              }
              if (uVar8 == 0x300000) {
                uVar8 = param_1[5] & 0xfffffff9;
                goto LAB_1000a8de;
              }
            }
            if ((param_1[5] & 6U) == 2) {
              uVar8 = param_1[0xe4] | 0x100000;
            }
            else {
              if ((param_1[5] & 6U) != 4) goto LAB_1000a911;
              uVar8 = param_1[0xe4] | 0x200000;
            }
            param_1[0xe4] = uVar8;
LAB_1000a911:
            if ((param_1[0xe4] & 0x300000U) != 0) {
              param_1[2] = param_1[2] * 2;
            }
            DVar4 = timeGetTime();
            param_1[0x125] = DVar4 - local_4;
            param_1[0x11c] = param_1[0x11c] + param_1[0x11e];
            param_1[0x11b] = param_1[0x11b] + param_1[0x11d];
            param_1[0x11e] = 0;
            param_1[0x126] = param_1[0x11c];
            return param_1;
          }
          if (param_1[0x114] != 0) {
            radfree(param_1[0x114]);
          }
        }
LAB_1000a652:
        radfree(param_1[0xee]);
      }
      radfree(param_1[0xf8]);
    }
  }
  if ((param_2 & 0x2000000) == 0) {
    piVar9 = (int *)param_1[0xec];
    radfree((int)param_1);
  }
LAB_1000a681:
  if ((param_2 & 0x1000) == 0) {
    CloseHandle(piVar9);
  }
  return (int *)0x0;
}


