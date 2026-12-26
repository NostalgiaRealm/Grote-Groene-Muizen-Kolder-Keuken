
/* ==== FUN_0041f480 @ 0041f480 ==== 
 * signature: undefined4 __stdcall FUN_0041f480(uint param_1, uint param_2, undefined4 param_3, uint param_4, ushort * param_5)
 * body: 0041f480-0041fb48
 */

uint FUN_0041f480(uint param_1,uint param_2,undefined4 param_3,uint param_4,ushort *param_5)

{
  uint3 uVar2;
  undefined4 uVar1;
  ushort *puVar3;
  short sVar4;
  uint local_4;
  
  if (param_2 < 0x416c7275) {
    if (param_2 == 0x416c7274) {
      uVar1 = FUN_00421870((undefined1 *)((int)param_5 + (byte)param_5[1] + 4));
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    if (param_2 != 0x41434323) {
      return param_2 & 0xffffff00;
    }
    if ((char)param_1 == '\0') {
      local_4 = (uint)*param_5;
    }
    param_2 = FUN_00421870((undefined1 *)param_5);
    if ((char)param_1 != '\0') {
      local_4 = (uint)*param_5;
    }
    puVar3 = param_5 + 1;
    if (0 < (int)local_4) {
      do {
        FUN_00421870((undefined1 *)puVar3);
        FUN_00421870((undefined1 *)(puVar3 + 1));
        uVar1 = FUN_00421910((undefined1 *)(puVar3 + 2));
        local_4 = local_4 - 1;
        puVar3 = puVar3 + 4;
      } while (local_4 != 0);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  else {
    uVar2 = (uint3)(param_2 >> 8);
    if (param_2 < 0x4341532b) {
      if (param_2 == 0x4341532a) {
LAB_0041f7f0:
        uVar1 = FUN_00421c00((undefined1 *)param_5,param_4);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      if (param_2 != 0x42495444) {
        return (uint)uVar2 << 8;
      }
    }
    else if (param_2 < 0x434d4e56) {
      if (param_2 != 0x434d4e55) {
        if (param_2 == 0x434c5554) {
          uVar1 = FUN_0044e310((undefined1 *)param_5,param_4);
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        return (uint)uVar2 << 8;
      }
    }
    else if (param_2 < 0x484b455a) {
      if (param_2 != 0x484b4559) {
        if (param_2 != 0x46726573) {
          return (uint)uVar2 << 8;
        }
        FUN_00421870((undefined1 *)param_5);
        sVar4 = (short)(char)*param_5;
        puVar3 = param_5 + 1;
        if (0 < sVar4) {
          do {
            FUN_00421910((undefined1 *)puVar3);
            puVar3 = puVar3 + 2;
            sVar4 = sVar4 + -1;
          } while (sVar4 != 0);
        }
        FUN_00421870((undefined1 *)puVar3);
        sVar4 = (short)(char)*puVar3;
        puVar3 = puVar3 + 1;
        if (0 < sVar4) {
          do {
            FUN_00421910((undefined1 *)puVar3);
            puVar3 = puVar3 + 2;
            sVar4 = sVar4 + -1;
          } while (sVar4 != 0);
        }
        param_2 = FUN_00421870((undefined1 *)puVar3);
        sVar4 = (short)(char)*puVar3;
        puVar3 = puVar3 + 1;
        if (0 < sVar4) {
          do {
            uVar1 = FUN_00421910((undefined1 *)puVar3);
            puVar3 = puVar3 + 2;
            sVar4 = sVar4 + -1;
          } while (sVar4 != 0);
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
      }
    }
    else {
      if (param_2 < 0x4d4d554a) {
        if (param_2 == 0x4d4d5549) {
          FUN_00421870((undefined1 *)param_5);
          FUN_00421870((undefined1 *)(param_5 + 1));
          FUN_00421870((undefined1 *)(param_5 + 2));
          FUN_00421870((undefined1 *)(param_5 + 3));
          FUN_00421870((undefined1 *)(param_5 + 4));
          FUN_00421870((undefined1 *)(param_5 + 5));
          FUN_00421870((undefined1 *)(param_5 + 6));
          FUN_00421870((undefined1 *)(param_5 + 7));
          FUN_00421870((undefined1 *)(param_5 + 8));
          FUN_00421870((undefined1 *)(param_5 + 9));
          FUN_00421870((undefined1 *)(param_5 + 10));
          FUN_00421870((undefined1 *)(param_5 + 0xb));
          FUN_00421870((undefined1 *)(param_5 + 0xc));
          FUN_00421870((undefined1 *)(param_5 + 0xd));
          FUN_00421870((undefined1 *)(param_5 + 0xe));
          FUN_00421870((undefined1 *)(param_5 + 0xf));
          FUN_00421870((undefined1 *)(param_5 + 0x10));
          FUN_00421870((undefined1 *)(param_5 + 0x11));
          uVar1 = FUN_00421870((undefined1 *)(param_5 + 0x12));
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        if (param_2 != 0x4c484944) {
          return (uint)uVar2 << 8;
        }
LAB_0041f897:
        uVar1 = FUN_0042f250((undefined1 *)param_5,param_4);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      if (param_2 < 0x4e756d24) {
        if (param_2 == 0x4e756d23) goto LAB_0041f897;
        if (param_2 != 0x4d4d5657) {
          return (uint)uVar2 << 8;
        }
      }
      else if (param_2 < 0x50494355) {
        if (param_2 == 0x50494354) {
          sVar4 = 4;
          FUN_00421870((undefined1 *)param_5);
          do {
            param_5 = param_5 + 1;
            uVar1 = FUN_00421870((undefined1 *)param_5);
            sVar4 = sVar4 + -1;
          } while (sVar4 != 0);
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        if (param_2 != 0x50415448) {
          return (uint)uVar2 << 8;
        }
      }
      else if (param_2 < 0x52505247) {
        if (param_2 != 0x52505246) {
          if (param_2 != 0x524f574e) {
            return (uint)uVar2 << 8;
          }
          goto LAB_0041f7f0;
        }
      }
      else {
        if (param_2 < 0x53545855) {
          if (param_2 == 0x53545854) {
            uVar1 = FUN_00425470((char)param_1,(int *)param_5);
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
          if (param_2 == 0x53435246) {
            uVar1 = FUN_004c13a0((char)param_1,(undefined4 *)param_5);
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
          return (uint)uVar2 << 8;
        }
        if (param_2 < 0x536f7265) {
          if (param_2 == 0x536f7264) {
            uVar1 = FUN_00430d10((char)param_1,(undefined4 *)param_5);
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
          if (param_2 == 0x53595554) {
            uVar1 = FUN_00450fc0(param_1 & 0xff,(undefined1 *)param_5);
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
          return (uint)uVar2 << 8;
        }
        if (param_2 < 0x54647462) {
          if (param_2 == 0x54647461) {
            uVar1 = FUN_004cf830();
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
          if (param_2 != 0x53707423) {
            return (uint)uVar2 << 8;
          }
        }
        else if (param_2 < 0x56574144) {
          if ((param_2 != 0x56574143) && (param_2 != 0x54747423)) {
            return (uint)uVar2 << 8;
          }
        }
        else if (param_2 < 0x5657434a) {
          if (param_2 != 0x56574349) {
            if (param_2 == 0x56574346) {
              uVar1 = FUN_00430bc0((undefined1 *)param_5,(char)param_1);
              return CONCAT31((int3)((uint)uVar1 >> 8),1);
            }
            return (uint)uVar2 << 8;
          }
        }
        else if (param_2 < 0x5657464a) {
          if (param_2 == 0x56574649) {
            uVar1 = FUN_00430ad0((char)param_1,param_5,param_4);
            return CONCAT31((int3)((uint)uVar1 >> 8),1);
          }
          if (param_2 != 0x56574352) {
            return (uint)uVar2 << 8;
          }
        }
        else {
          if (param_2 < 0x56574c43) {
            if (param_2 == 0x56574c42) {
              uVar1 = FUN_00437220((char)param_1,(short *)param_5,(short)param_4);
              return CONCAT31((int3)((uint)uVar1 >> 8),1);
            }
            if (param_2 == 0x5657464d) {
              uVar1 = FUN_004c1360((char)param_1,(short *)param_5);
              return CONCAT31((int3)((uint)uVar1 >> 8),1);
            }
            return (uint)uVar2 << 8;
          }
          if (param_2 < 0x5657544d) {
            if (param_2 == 0x5657544c) {
              uVar1 = FUN_004c91e0((int)param_5,param_4);
              return CONCAT31((int3)((uint)uVar1 >> 8),1);
            }
            if (param_2 != 0x56575343) {
              return (uint)uVar2 << 8;
            }
          }
          else {
            if (param_2 < 0x5657746c) {
              if (param_2 == 0x5657746b) {
                uVar1 = FUN_0043bc80((char)param_1,(short *)param_5,param_4);
                return CONCAT31((int3)((uint)uVar1 >> 8),1);
              }
              if (param_2 == 0x56577463) {
                uVar1 = FUN_00421c00((undefined1 *)param_5,param_4);
                return CONCAT31((int3)((uint)uVar1 >> 8),1);
              }
              return (uint)uVar2 << 8;
            }
            if (param_2 < 0x57707424) {
              if ((param_2 != 0x57707423) && (param_2 != 0x57505246)) {
                return (uint)uVar2 << 8;
              }
            }
            else if (param_2 < 0x6d49434f) {
              if ((param_2 != 0x6d49434e) && (param_2 != 0x61637462)) {
                return (uint)uVar2 << 8;
              }
            }
            else {
              if (param_2 < 0x736e6421) {
                if (param_2 == 0x736e6420) {
                  uVar1 = FUN_00440dc0(param_1,(undefined1 *)param_5,param_4);
                  return CONCAT31((int3)((uint)uVar1 >> 8),1);
                }
                if (param_2 == 0x73634b23) {
                  uVar1 = FUN_00421870((undefined1 *)param_5);
                  return CONCAT31((int3)((uint)uVar1 >> 8),1);
                }
                return (uint)uVar2 << 8;
              }
              if ((param_2 != 0x74696c65) && (param_2 != 0x74696c6c)) {
                if (param_2 != 0x76657273) {
                  return (uint)uVar2 << 8;
                }
                param_2 = FUN_00421870((undefined1 *)(param_5 + 2));
              }
            }
          }
        }
      }
    }
  }
  return CONCAT31((int3)(param_2 >> 8),1);
}


