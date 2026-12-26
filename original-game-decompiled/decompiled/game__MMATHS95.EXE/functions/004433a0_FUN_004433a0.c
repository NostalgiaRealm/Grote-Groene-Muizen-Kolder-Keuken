
/* ==== FUN_004433a0 @ 004433a0 ==== 
 * signature: undefined __stdcall FUN_004433a0(int param_1, int param_2, short param_3, int param_4, ushort * param_5)
 * body: 004433a0-00443921
 */

void FUN_004433a0(int param_1,int param_2,short param_3,int param_4,ushort *param_5)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  ushort uVar4;
  ushort *puVar5;
  char *pcVar6;
  CHAR local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  
  if (param_2 == 0x61637572) {
    FUN_00471790(param_5);
    return;
  }
  if (param_2 == 0x414c5254) {
    FUN_0042b1a0((undefined1 *)param_5);
    FUN_00421870((undefined1 *)(param_5 + 4));
    FUN_004717e0((uint *)(param_5 + 5));
    return;
  }
  if (param_2 != 0x43444546) {
    if (param_2 == 0x43555253) {
      FUN_004715e0(1,0,(int)param_5,param_1,1);
      return;
    }
    if (param_2 == 0x63727372) {
      FUN_004715e0(1,1,(int)param_5,param_1,1);
      return;
    }
    if (param_2 == 0x636c7574) {
      FUN_0045b9b0(param_1,(undefined1 *)param_5);
      return;
    }
    if (param_2 == 0x4449544c) {
      sVar3 = 0;
      FUN_00421870((undefined1 *)param_5);
      puVar5 = param_5 + 1;
      if (-1 < (short)*param_5) {
        do {
          FUN_0042b1a0((undefined1 *)(puVar5 + 2));
          FUN_00421910((undefined1 *)puVar5);
          if ((puVar5[6] & 7) == 7) {
            FUN_00421870((undefined1 *)(puVar5 + 7));
          }
          if ((puVar5[6] & 0x60) != 0) {
            FUN_00421870((undefined1 *)(puVar5 + 7));
          }
          switch((byte)puVar5[6] & 0x7f) {
          case 4:
          case 5:
          case 6:
          case 8:
          case 0x10:
            FUN_0044ca60((byte *)(puVar5 + 7),(byte *)(puVar5 + 7),
                         (ushort)*(byte *)((int)puVar5 + 0xd));
          }
          sVar3 = sVar3 + 1;
          puVar5 = (ushort *)((int)puVar5 + (*(byte *)((int)puVar5 + 0xd) + 1 & 0xfffe) + 0xe);
        } while (sVar3 <= (short)*param_5);
        return;
      }
    }
    else {
      if (param_2 == 0x444c4f47) {
        FUN_0042b1a0((undefined1 *)param_5);
        FUN_00421870((undefined1 *)(param_5 + 4));
        FUN_00421910((undefined1 *)(param_5 + 7));
        FUN_00421870((undefined1 *)(param_5 + 9));
        FUN_0044ca60((byte *)((int)param_5 + 0x15),(byte *)((int)param_5 + 0x15),
                     (ushort)(byte)param_5[10]);
        return;
      }
      if ((((param_2 != 0x464f4e54) && (param_2 != 0x49434f4e)) && (param_2 != 0x49434e23)) &&
         (param_2 != 0x494e4954)) {
        if (param_2 == 0x494e544c) {
          if (param_4 != 0x20) {
            FUN_0045cfb0((int)param_5);
            return;
          }
          FUN_0045ce50((byte *)param_5);
          return;
        }
        if (param_2 == 0x4d424152) {
          sVar3 = 0;
          FUN_00421870((undefined1 *)param_5);
          if (0 < (short)*param_5) {
            do {
              iVar1 = (int)sVar3;
              sVar3 = sVar3 + 1;
              FUN_00421870((undefined1 *)(param_5 + iVar1 + 1));
            } while (sVar3 < (short)*param_5);
            return;
          }
        }
        else if (param_2 != 0x4d444546) {
          if (param_2 == 0x4d454e55) {
            FUN_00421870((undefined1 *)param_5);
            FUN_00421870((undefined1 *)(param_5 + 1));
            FUN_00421870((undefined1 *)(param_5 + 2));
            FUN_00421910((undefined1 *)(param_5 + 3));
            FUN_00421910((undefined1 *)(param_5 + 5));
            uVar4 = param_5[7];
            FUN_0044ca60((byte *)((int)param_5 + 0xf),(byte *)((int)param_5 + 0xf),
                         (ushort)(byte)uVar4);
            pcVar6 = (char *)((ushort)(byte)uVar4 + 0xf + (int)param_5);
            if (*pcVar6 != '\0') {
              do {
                uVar4 = (ushort)*pcVar6;
                FUN_0044ca60((byte *)(pcVar6 + 1),(byte *)(pcVar6 + 1),uVar4);
                FUN_0044ca60((byte *)(pcVar6 + uVar4 + 2),(byte *)(pcVar6 + uVar4 + 2),1);
                pcVar6 = pcVar6 + uVar4 + 5;
              } while (*pcVar6 != '\0');
              return;
            }
          }
          else if (param_2 != 0x50415420) {
            if (param_2 == 0x50415423) {
              FUN_00421870((undefined1 *)param_5);
              return;
            }
            if (param_2 == 0x50494354) {
              sVar3 = 4;
              FUN_00421870((undefined1 *)param_5);
              do {
                param_5 = param_5 + 1;
                FUN_00421870((undefined1 *)param_5);
                sVar3 = sVar3 + -1;
              } while (sVar3 != 0);
              return;
            }
            if (param_2 == 0x706c7474) {
              FUN_004719f0(param_1,param_5);
              return;
            }
            if (param_2 == 0x70706174) {
              FUN_00471a90(param_1,(undefined1 *)param_5);
              return;
            }
            if (param_2 == 0x53545220) {
              FUN_0044ca60((byte *)((int)param_5 + 1),(byte *)((int)param_5 + 1),
                           (ushort)(byte)*param_5);
              return;
            }
            if (param_2 == 0x53545223) {
              FUN_00421870((undefined1 *)param_5);
              uVar4 = *param_5;
              puVar5 = param_5 + 1;
              if (uVar4 != 0) {
                do {
                  FUN_0044ca60((byte *)((int)puVar5 + 1),(byte *)((int)puVar5 + 1),
                               (ushort)(byte)*puVar5);
                  puVar5 = (ushort *)((int)puVar5 + (byte)*puVar5 + 1);
                  uVar4 = uVar4 - 1;
                } while (uVar4 != 0);
                return;
              }
            }
            else if (param_2 != 0x57444546) {
              if (param_2 == 0x57494e44) {
                FUN_0045d080((undefined1 *)param_5);
                return;
              }
              if ((param_2 != 0x4c444546) && (param_2 != 0x64637462)) {
                if (param_2 == 0x6369636e) {
                  FUN_00471990(param_1,(undefined1 *)param_5);
                  return;
                }
                if (param_2 == 0x434e544c) {
                  FUN_00471b00((undefined1 *)param_5);
                  return;
                }
                if (param_2 == 0x76657273) {
                  FUN_00421870((undefined1 *)(param_5 + 2));
                  return;
                }
                if (((param_2 != 0x5349434e) && (param_2 != 0x54455854)) && (param_2 != 0x77637462))
                {
                  if (param_2 == 0x434d4150) {
                    sVar3 = 0x100;
                    do {
                      FUN_00421910((undefined1 *)param_5);
                      sVar3 = sVar3 + -1;
                      param_5 = param_5 + 2;
                    } while (sVar3 != 0);
                    return;
                  }
                  sVar3 = 0;
                  iVar1 = *DAT_005145b4;
                  piVar2 = DAT_005145b4;
                  while (iVar1 != 0) {
                    if (*piVar2 == param_2) {
                      if ((DAT_00518034._1_1_ & 0x80) == 0) {
                        (*DAT_005180e4)(param_1,(int)sVar3,param_4,param_5);
                        return;
                      }
                      (*DAT_005180e4)(param_1,(int)sVar3,(int)param_3);
                      return;
                    }
                    sVar3 = sVar3 + 1;
                    piVar2 = piVar2 + 1;
                    iVar1 = *piVar2;
                  }
                  local_3d = (undefined1)((uint)param_2 >> 8);
                  local_3c = (undefined1)param_2;
                  local_3f = (CHAR)((uint)param_2 >> 0x18);
                  local_3b = 0;
                  local_3e = (undefined1)((uint)param_2 >> 0x10);
                  lstrcatA(&local_3f,s_unknown_byteswap_type_005181e0);
                  lstrlenA(&local_3f);
                  FUN_004902c0();
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


