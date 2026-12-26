
/* ==== FUN_12a8_0ecc @ 12a8:0ecc ==== 
 * signature: undefined __cdecl16far FUN_12a8_0ecc(void)
 * body: 12a8:0ecc-12a8:1004;12a8:1006-12a8:101e;12a8:1020-12a8:1038;12a8:103a-12a8:1052;12a8:1054-12a8:106c;12a8:106e-12a8:1089
 */

void __cdecl16far FUN_12a8_0ecc(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  GETPROFILESTRING(unaff_CS,4,local_6,unaff_SS,local_6,unaff_SS,(undefined2 *)&DAT_1610_1acc,0x1608,
                   0x22c);
  iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x231,0x1610,local_6);
  if (iVar1 == 0) {
    DAT_1610_021a = '\0';
  }
  else {
    iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x235,0x1610,local_6);
    if (iVar1 == 0) {
      DAT_1610_021a = '\x01';
    }
    else {
      iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x239,0x1610,local_6);
      if (iVar1 == 0) {
        DAT_1610_021a = '\x02';
      }
      else {
        iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x23d,0x1610,local_6);
        if (iVar1 == 0) {
          DAT_1610_021a = '\x03';
        }
        else {
          iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x241,0x1610,local_6);
          if (iVar1 == 0) {
            DAT_1610_021a = '\x04';
          }
          else {
            iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x245,0x1610,local_6);
            if (iVar1 == 0) {
              DAT_1610_021a = '\x05';
            }
            else {
              iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x249,0x1610,local_6);
              if (iVar1 == 0) {
                DAT_1610_021a = '\x06';
              }
              else {
                iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x24d,0x1610,local_6);
                if (iVar1 == 0) {
                  DAT_1610_021a = '\a';
                }
                else {
                  iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x251,0x1610,local_6);
                  if (iVar1 == 0) {
                    DAT_1610_021a = '\b';
                  }
                  else {
                    iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x255,0x1610,local_6);
                    if (iVar1 == 0) {
                      DAT_1610_021a = '\t';
                    }
                    else {
                      iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x259,0x1610,local_6);
                      if (iVar1 == 0) {
                        DAT_1610_021a = 10;
                        return;
                      }
                      iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x25d,0x1610,local_6);
                      if (iVar1 == 0) {
                        DAT_1610_021a = 0xb;
                        return;
                      }
                      iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x261,0x1610,local_6);
                      if (iVar1 == 0) {
                        DAT_1610_021a = 0xc;
                        return;
                      }
                      iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x265,0x1610,local_6);
                      if (iVar1 == 0) {
                        DAT_1610_021a = 0xd;
                        return;
                      }
                      iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x269,0x1610,local_6);
                      if (iVar1 == 0) {
                        DAT_1610_021a = 0xe;
                        return;
                      }
                      iVar1 = LSTRCMPI((uint *)&UINT_1610_1740,0x26d,0x1610,local_6);
                      DAT_1610_021a = (-(iVar1 == 0) & 0xcU) + 3;
                    }
                  }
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


