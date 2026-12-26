
/* ==== FUN_0043e480 @ 0043e480 ==== 
 * signature: bool __stdcall FUN_0043e480(ushort param_1, ushort param_2)
 * body: 0043e480-0043e8b8
 */

bool FUN_0043e480(ushort param_1,ushort param_2)

{
  ushort *puVar1;
  bool bVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  bVar3 = true;
  if (((((short)param_1 < 0) || ((short)param_2 < 0)) || (DAT_0050ef98 <= (short)param_1)) ||
     (DAT_0050efa0 <= (short)param_2)) {
    return false;
  }
  bVar2 = FUN_0043e410(param_1,param_2);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    if (DAT_0050efb0 < 999) {
      if ((-1 < (short)param_2 + 1) && ((short)param_2 + 1 < (int)DAT_0050efa0)) {
        *DAT_0050efa8 = param_2;
        DAT_0050efa8[1] = param_1;
        DAT_0050efa8[2] = param_1;
        DAT_0050efa8[3] = 1;
        DAT_0050efa8 = DAT_0050efa8 + 4;
        DAT_0050efb0 = DAT_0050efb0 + 1;
      }
    }
    else {
      DAT_0050ef90 = 1;
    }
    if (DAT_0050efb0 < 999) {
      if ((-1 < (short)param_2) && ((short)param_2 < DAT_0050efa0)) {
        *DAT_0050efa8 = param_2 + 1;
        DAT_0050efa8[1] = param_1;
        DAT_0050efa8[2] = param_1;
        DAT_0050efa8[3] = 0xffff;
        DAT_0050efa8 = DAT_0050efa8 + 4;
        DAT_0050efb0 = DAT_0050efb0 + 1;
      }
    }
    else {
      DAT_0050ef90 = 1;
    }
    if (0 < DAT_0050efb0) {
      param_1 = local_c;
      if (DAT_0050efb0 < 1) goto joined_r0x0043e611;
      do {
        puVar1 = DAT_0050efa8;
        DAT_0050efa8 = DAT_0050efa8 + -4;
        DAT_0050efb0 = DAT_0050efb0 + -1;
        local_8 = puVar1[-1];
        param_1 = puVar1[-3];
        param_2 = *DAT_0050efa8 + local_8;
        local_6 = puVar1[-2];
        local_c = param_1;
joined_r0x0043e611:
        while ((-1 < (short)param_1 &&
               (bVar3 = FUN_0043e410(param_1,param_2), CONCAT31(extraout_var_00,bVar3) != 0))) {
          *DAT_0050efac = *DAT_0050efac | 0x80U >> ((byte)param_1 & 7);
          param_1 = param_1 - 1;
        }
        if ((short)local_c <= (short)param_1) goto joined_r0x0043e77a;
        local_a = param_1 + 1;
        if ((short)local_a < (short)local_c) {
          if (DAT_0050efb0 < 999) {
            if ((-1 < (int)(short)param_2 - (int)(short)local_8) &&
               ((int)(short)param_2 - (int)(short)local_8 < (int)DAT_0050efa0)) {
              *DAT_0050efa8 = param_2;
              DAT_0050efa8[1] = local_a;
              DAT_0050efa8[2] = local_c - 1;
              DAT_0050efa8[3] = -local_8;
              DAT_0050efa8 = DAT_0050efa8 + 4;
              DAT_0050efb0 = DAT_0050efb0 + 1;
            }
          }
          else {
            DAT_0050ef90 = 1;
          }
        }
        param_1 = local_c + 1;
        do {
          if ((short)param_1 < DAT_0050ef98) {
            do {
              bVar3 = FUN_0043e410(param_1,param_2);
              if (CONCAT31(extraout_var_02,bVar3) == 0) break;
              *DAT_0050efac = *DAT_0050efac | 0x80U >> ((byte)param_1 & 7);
              param_1 = param_1 + 1;
            } while ((short)param_1 < DAT_0050ef98);
          }
          if (DAT_0050efb0 < 999) {
            if ((-1 < (int)(short)local_8 + (int)(short)param_2) &&
               ((int)(short)local_8 + (int)(short)param_2 < (int)DAT_0050efa0)) {
              *DAT_0050efa8 = param_2;
              DAT_0050efa8[1] = local_a;
              DAT_0050efa8[2] = param_1 - 1;
              DAT_0050efa8[3] = local_8;
              DAT_0050efa8 = DAT_0050efa8 + 4;
              DAT_0050efb0 = DAT_0050efb0 + 1;
            }
          }
          else {
            DAT_0050ef90 = 1;
          }
          if ((short)local_6 + 1 < (int)(short)param_1) {
            if (DAT_0050efb0 < 999) {
              if ((-1 < (int)(short)param_2 - (int)(short)local_8) &&
                 ((int)(short)param_2 - (int)(short)local_8 < (int)DAT_0050efa0)) {
                *DAT_0050efa8 = param_2;
                DAT_0050efa8[1] = local_6 + 1;
                DAT_0050efa8[2] = param_1 - 1;
                DAT_0050efa8[3] = -local_8;
                DAT_0050efa8 = DAT_0050efa8 + 4;
                DAT_0050efb0 = DAT_0050efb0 + 1;
              }
            }
            else {
              DAT_0050ef90 = 1;
            }
          }
joined_r0x0043e77a:
          do {
            local_a = param_1 + 1;
            param_1 = local_a;
            if ((short)local_6 < (short)local_a) break;
            bVar3 = FUN_0043e410(local_a,param_2);
          } while (CONCAT31(extraout_var_01,bVar3) == 0);
        } while ((short)local_a <= (short)local_6);
      } while (0 < DAT_0050efb0);
    }
    bVar3 = DAT_0050ef90 == 0;
  }
  return bVar3;
}


