
/* ==== FUN_12a8_173c @ 12a8:173c ==== 
 * signature: undefined __stdcall16far FUN_12a8_173c(void)
 * body: 12a8:173c-12a8:1804;12a8:1806-12a8:1812;12a8:1814-12a8:1820;12a8:1822-12a8:182e;12a8:1830-12a8:1874;12a8:1876-12a8:18a0;12a8:18a2-12a8:18ac;12a8:18ae-12a8:18c8;12a8:18ca-12a8:18e4;12a8:18e6-12a8:1942;12a8:1944-12a8:1954;12a8:1956-12a8:1974;12a8:1976-12a8:19c0;12a8:19c2-12a8:19dc
 */

void __stdcall16far FUN_12a8_173c(char *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  int local_c;
  byte *local_a;
  undefined2 local_8;
  byte local_4;
  byte local_3;
  
  pbVar7 = (byte *)(char *)param_1;
  if (param_1._2_2_ == 0 && (byte *)(char *)param_1 == (byte *)0x0) {
    GETPROFILESTRING(unaff_CS,0x20,0x642e,0x1608,0x1b11,0x1608,0x1b24,0x1608,0x2fd);
    pbVar7 = (byte *)0x642e;
    param_1 = s_NewAlias_1608_0000;
  }
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  iVar6 = (int)param_2;
  *(undefined1 *)(iVar6 + 0x130) = 1;
  local_4 = 0;
  local_c = 0;
  bVar4 = *pbVar7;
  do {
    if ((bVar4 == 0) || (4 < local_c)) {
      if (local_4 == 0x4b) {
        local_4 = 0;
      }
      else if (local_4 == 99) {
        local_4 = 0xff;
      }
      *(byte *)(iVar6 + 0x131) = local_4;
      return;
    }
    param_1._2_2_ = (int)((ulong)param_1 >> 0x10);
    uVar1 = param_1._2_2_;
    bVar4 = *pbVar7;
    cVar3 = (char)local_c;
    if (bVar4 == 0x79) {
LAB_12a8_1976:
      param_1 = (char *)CONCAT22(param_1._2_2_,pbVar7);
      bVar4 = *pbVar7;
      while (bVar4 == 0x79) {
        pbVar7 = (byte *)((char *)param_1 + 1);
        param_1._2_2_ = (int)((ulong)param_1 >> 0x10);
        param_1 = (char *)CONCAT22(param_1._2_2_,pbVar7);
        bVar4 = *pbVar7;
      }
      bVar4 = ('\x03' - cVar3) * '\x02';
      cVar3 = '\x03';
LAB_12a8_199e:
      local_4 = local_4 | cVar3 << (bVar4 & 0x1f);
      local_c = local_c + 1;
    }
    else {
      if (bVar4 < 0x7a) {
        if (bVar4 == 0x59) goto LAB_12a8_1976;
        if ((char)bVar4 < 'Z') {
          cVar2 = bVar4 + 0xbc;
        }
        else {
          cVar2 = bVar4 + 0x9c;
        }
        if (cVar2 == '\0') {
          iVar5 = 0;
          param_1 = (char *)CONCAT22(param_1._2_2_,pbVar7);
          while ((*(char *)param_1 == 0x44 || (*(char *)param_1 == 100))) {
            iVar5 = iVar5 + 1;
            param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
          }
          if (iVar5 < 3) {
            *(bool *)(iVar6 + 0x132) = iVar5 == 2;
            bVar4 = ('\x03' - cVar3) * '\x02';
            cVar3 = '\0';
          }
          else {
            *(byte *)(iVar6 + 0x130) = *(byte *)(iVar6 + 0x130) & 0xfe;
            bVar4 = ('\x03' - cVar3) * '\x02';
            cVar3 = '\x01';
          }
        }
        else {
          if (cVar2 != '\t') {
            if (cVar2 != '\x13') goto LAB_12a8_17c3;
            param_1 = (char *)CONCAT22(param_1._2_2_,pbVar7);
            while ((*(char *)param_1 == 0x57 || (*(char *)param_1 == 0x77))) {
              param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
            }
            goto LAB_12a8_19a4;
          }
          param_1 = (char *)CONCAT22(param_1._2_2_,pbVar7);
          while ((*(char *)param_1 == 0x4d || (*(char *)param_1 == 0x6d))) {
            param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
          }
          bVar4 = ('\x03' - cVar3) * '\x02';
          cVar3 = '\x02';
        }
        goto LAB_12a8_199e;
      }
LAB_12a8_17c3:
      if ((*pbVar7 == 0x27) || (*pbVar7 == 0x22)) {
        local_3 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      }
      else {
        local_3 = 0;
      }
      if (local_c == 0) {
        local_a = (byte *)(iVar6 + 0x134);
        local_8 = uVar8;
      }
      else if (local_c == 1) {
        local_a = (byte *)(iVar6 + 0x138);
        local_8 = uVar8;
      }
      else if (local_c == 2) {
        local_a = (byte *)(iVar6 + 0x13c);
        local_8 = uVar8;
      }
      else if (local_c == 3) {
        local_a = (byte *)(iVar6 + 0x140);
        local_8 = uVar8;
      }
      else if (local_c == 4) {
        local_a = (byte *)(iVar6 + 0x144);
        local_8 = uVar8;
      }
      iVar5 = 0;
      do {
        if (*pbVar7 == 0) break;
        bVar4 = *pbVar7;
        if (bVar4 == 0x79) {
LAB_12a8_18a2:
          if (local_3 == 0) {
            iVar5 = 5;
          }
          else {
LAB_12a8_187a:
            *local_a = *pbVar7;
            pbVar7 = pbVar7 + 1;
            local_a = local_a + 1;
          }
        }
        else {
          if (bVar4 < 0x7a) {
            if (bVar4 != 0x59) {
              if ((char)bVar4 < 'Z') {
                cVar3 = bVar4 + 0xbc;
              }
              else {
                cVar3 = bVar4 + 0x9c;
              }
              if ((cVar3 != '\0') && (cVar3 != '\t')) goto LAB_12a8_1868;
            }
            goto LAB_12a8_18a2;
          }
LAB_12a8_1868:
          if (*pbVar7 != local_3) goto LAB_12a8_187a;
          iVar5 = 5;
          pbVar7 = pbVar7 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
      param_1 = (char *)CONCAT22(param_1._2_2_,pbVar7);
      while (iVar5 < 4) {
        *local_a = 0;
        iVar5 = iVar5 + 1;
        local_a = local_a + 1;
      }
      if ((local_c == 4) && (*pbVar7 != 0)) {
        local_c = 5;
      }
    }
LAB_12a8_19a4:
    pbVar7 = (byte *)param_1;
    bVar4 = *param_1;
  } while( true );
}


