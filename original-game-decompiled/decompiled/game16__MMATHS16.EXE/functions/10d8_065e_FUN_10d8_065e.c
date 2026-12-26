
/* ==== FUN_10d8_065e @ 10d8:065e ==== 
 * signature: undefined __stdcall16far FUN_10d8_065e(void)
 * body: 10d8:065e-10d8:067e;10d8:0680-10d8:06dc;10d8:06de-10d8:0708;10d8:070a-10d8:082a;10d8:082c-10d8:0878;10d8:087a-10d8:08da;10d8:08dc-10d8:0996;10d8:0998-10d8:09f6;10d8:09f8-10d8:0a10;10d8:0a12-10d8:0a2a;10d8:0a2c-10d8:0a4a;10d8:0a4c-10d8:0ae6;10d8:0ae8-10d8:0bb0;10d8:0bb2-10d8:0c0a
 */

void __stdcall16far
FUN_10d8_065e(int *param_1,long param_2,undefined2 param_3,long param_4,undefined2 param_5)

{
  char cVar1;
  long lVar2;
  byte bVar3;
  long *plVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  int local_c;
  undefined4 local_a;
  int *local_6;
  undefined2 local_4;
  
  if (param_4 == 0x61637572) {
    FUN_1600_08ba((int *)param_1,param_1._2_2_);
    return;
  }
  if (param_4 == 0x414c5254) {
    FUN_10c8_055e((int *)param_1,param_1._2_2_);
    FUN_1148_173e((int *)param_1 + 4,param_1._2_2_);
    FUN_1600_0914((int *)param_1 + 5,param_1._2_2_);
    return;
  }
  if (param_4 == 0x43444546) {
    return;
  }
  if (param_4 == 0x43555253) {
    uVar8 = 0;
  }
  else {
    if (param_4 != 0x63727372) {
      if (param_4 == 0x636c7574) {
        FUN_1298_1018((int *)param_1,param_1._2_2_,param_5);
        return;
      }
      if (param_4 == 0x4449544c) {
        local_a._2_2_ = param_1._2_2_;
        FUN_1148_173e((int *)param_1,param_1._2_2_);
        piVar5 = (int *)param_1 + 1;
        local_4 = local_a._2_2_;
        local_c = 0;
        if (*(int *)param_1 < 0) {
          return;
        }
        local_a = (int *)CONCAT22(local_a._2_2_,(int *)param_1);
        iVar7 = 0;
        do {
          FUN_10c8_055e(piVar5 + 2,local_4);
          FUN_1148_1804(piVar5,local_4);
          if ((*(byte *)(piVar5 + 6) & 7) == 7) {
            FUN_1148_173e(piVar5 + 7,local_4);
          }
          if ((*(byte *)(piVar5 + 6) & 0x60) != 0) {
            FUN_1148_173e(piVar5 + 7,local_4);
          }
          bVar3 = *(byte *)(piVar5 + 6) & 0x7f;
          if ((bVar3 == 0x10) ||
             (((bVar3 < 0x11 && (3 < bVar3)) &&
              ((bVar3 == 6 || (char)(bVar3 - 4) < '\x02' || (bVar3 == 8)))))) {
            FUN_10f8_0a0e();
          }
          piVar5 = (int *)((int)piVar5 + (*(byte *)((int)piVar5 + 0xd) + 1 & 0xfffe) + 0xe);
          iVar7 = iVar7 + 1;
        } while (iVar7 <= *local_a);
        return;
      }
      if (param_4 == 0x444c4f47) {
        FUN_10c8_055e((int *)param_1,param_1._2_2_);
        FUN_1148_173e((int *)param_1 + 4,param_1._2_2_);
        FUN_1148_1804((int *)param_1 + 7,param_1._2_2_);
        FUN_1148_173e((int *)param_1 + 9,param_1._2_2_);
LAB_10d8_0820:
        FUN_10f8_0a0e();
        return;
      }
      if (param_4 == 0x464f4e54) {
        return;
      }
      if (param_4 == 0x49434f4e) {
        return;
      }
      if (param_4 == 0x49434e23) {
        return;
      }
      if (param_4 == 0x494e4954) {
        return;
      }
      if (param_4 == 0x494e544c) {
        if (param_2 == 0x20) {
          FUN_12a0_053c((int *)param_1,param_1._2_2_);
          return;
        }
        FUN_12a0_0742((int *)param_1,param_1._2_2_);
        return;
      }
      if (param_4 == 0x4d424152) {
        local_a._2_2_ = param_1._2_2_;
        FUN_1148_173e((int *)param_1,param_1._2_2_);
        local_c = 0;
        if (*(int *)param_1 < 1) {
          return;
        }
        piVar5 = (int *)param_1 + 1;
        local_4 = local_a._2_2_;
        local_a = (int *)CONCAT22(local_a._2_2_,(int *)param_1);
        iVar7 = 0;
        local_6 = piVar5;
        do {
          FUN_1148_173e(piVar5,local_4);
          piVar5 = piVar5 + 1;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *local_a);
        return;
      }
      if (param_4 == 0x4d444546) {
        return;
      }
      if (param_4 == 0x4d454e55) {
        FUN_1148_173e((int *)param_1,param_1._2_2_);
        FUN_1148_173e((int *)param_1 + 1,param_1._2_2_);
        FUN_1148_173e((int *)param_1 + 2,param_1._2_2_);
        FUN_1148_1804((int *)param_1 + 3,param_1._2_2_);
        FUN_1148_1804((int *)param_1 + 5,param_1._2_2_);
        bVar3 = *(byte *)((int *)param_1 + 7);
        FUN_10f8_0a0e();
        pcVar6 = (char *)((int)(int *)param_1 + bVar3 + 0xf);
        cVar1 = *pcVar6;
        local_6 = (int *)pcVar6;
        local_4 = param_1._2_2_;
        while (cVar1 != '\0') {
          cVar1 = *pcVar6;
          FUN_10f8_0a0e();
          FUN_10f8_0a0e();
          pcVar6 = pcVar6 + cVar1 + 5;
          cVar1 = *pcVar6;
        }
        return;
      }
      if (param_4 == 0x50415420) {
        return;
      }
      if (param_4 != 0x50415423) {
        if (param_4 == 0x50494354) {
          FUN_1148_173e((int *)param_1,param_1._2_2_);
          local_6 = (int *)param_1._2_2_;
          local_4 = 4;
          iVar7 = 4;
          do {
            param_1._0_2_ = (int *)param_1 + 1;
            FUN_1148_173e((int *)param_1,local_6);
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          return;
        }
        if (param_4 == 0x706c7474) {
          FUN_1600_0b60((int *)param_1,param_1._2_2_,param_5);
          return;
        }
        if (param_4 == 0x70706174) {
          FUN_1600_0c2c((int *)param_1,param_1._2_2_,param_5);
          return;
        }
        if (param_4 == 0x53545220) goto LAB_10d8_0820;
        if (param_4 == 0x53545223) {
          FUN_1148_173e((int *)param_1,param_1._2_2_);
          for (iVar7 = *param_1; iVar7 != 0; iVar7 = iVar7 + -1) {
            FUN_10f8_0a0e();
          }
          return;
        }
        if (param_4 == 0x57444546) {
          return;
        }
        if (param_4 == 0x57494e44) {
          FUN_12a0_0836((int *)param_1,param_1._2_2_);
          return;
        }
        if (param_4 == 0x4c444546) {
          return;
        }
        if (param_4 == 0x64637462) {
          return;
        }
        if (param_4 == 0x6369636e) {
          FUN_1600_0b06((int *)param_1,param_1._2_2_,param_5);
          return;
        }
        if (param_4 == 0x434e544c) {
          FUN_12f8_16fa((int *)param_1,param_1._2_2_);
          return;
        }
        if (param_4 != 0x76657273) {
          if (param_4 == 0x5349434e) {
            return;
          }
          if (param_4 == 0x54455854) {
            return;
          }
          if (param_4 == 0x77637462) {
            return;
          }
          if (param_4 == 0x434d4150) {
            local_4 = param_1._2_2_;
            iVar7 = 0x100;
            do {
              FUN_1148_1804((int *)param_1,local_4);
              iVar7 = iVar7 + -1;
              param_1._0_2_ = (int *)param_1 + 2;
            } while (iVar7 != 0);
            return;
          }
          plVar4 = (long *)*(undefined2 *)0x29c0;
          local_4 = *(undefined2 *)0x29c2;
          local_c = 0;
          lVar2 = *plVar4;
          while( true ) {
            if (lVar2 == 0) {
              local_4b = param_4._3_1_;
              local_4a = param_4._2_1_;
              local_49 = (undefined1)((ulong)param_4 >> 8);
              local_48 = (undefined1)param_4;
              local_47 = 0;
              LSTRCAT();
              local_4c = LSTRLEN((uint *)&UINT_1610_1740,&local_4b);
              FUN_1370_0a4e(&local_4c,unaff_SS);
              return;
            }
            if (*plVar4 == param_4) break;
            local_c = local_c + 1;
            plVar4 = plVar4 + 1;
            lVar2 = *plVar4;
          }
          (*(code *)*(undefined2 *)0x82)();
          return;
        }
        param_1._0_2_ = (int *)param_1 + 2;
      }
      FUN_1148_173e((int *)param_1,param_1._2_2_);
      return;
    }
    uVar8 = 1;
  }
  FUN_1600_06b0(1,param_5,(int *)param_1,param_1._2_2_,uVar8,1);
  return;
}


