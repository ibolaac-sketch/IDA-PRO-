// Decompiled pseudo-code (not the original source): functions without source-file information

// ===== FUN_0002d160 @ 0002d160 =====
undefined8
FUN_0002d160(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4)

{
  uint uVar1;
  code *pcVar2;
  double dVar3;
  ID IVar4;
  ID IVar5;
  ID self;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  void *local_b8;
  void *local_b0;
  
  if ((DAT_00774df8 == '\x01') && ((DAT_00774e14 & 1) != 0)) {
    DAT_00775e2c = (DAT_00775e2c + 1) % 3;
    IVar4 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar4 = UIApplication::sharedApplication(IVar4);
    if (IVar4 == 0) {
      if (DAT_00776d48 != 0) {
        IVar4 = objc_stub::layer(DAT_00776d48);
        objc_stub::setSublayers_(IVar4,0);
      }
    }
    else {
      if (DAT_00776d48 == 0) {
        IVar5 = _objc_alloc(&_OBJC_CLASS___UIView);
        UIApplication::bounds(IVar4);
        self = UIView::initWithFrame_(IVar5);
        IVar5 = DAT_00776d48;
        DAT_00776d48 = self;
        UIView::setUserInteractionEnabled_(self,IVar5,0);
        UIApplication::addSubview_(IVar4,DAT_00776d48);
        uVar6 = FUN_0002c5b4(DAT_00776d48);
      }
      else {
        IVar5 = objc_stub::layer(DAT_00776d48);
        objc_stub::setSublayers_(IVar5,0);
        uVar6 = 0;
      }
      lVar7 = (**(code **)(DAT_00776d20 + 0x38))(uVar6);
      if ((lVar7 != 0) && (lVar8 = (**(code **)(DAT_00776d20 + 0x40))(lVar7), lVar8 != 0)) {
        FUN_0002c4a8();
        if ((DAT_007760d4 & 1) == 0) {
          lVar10 = 0;
          do {
            (&DAT_007760c6)[lVar10] = (char)lVar10 + 0x88U ^ (&DAT_00065170)[lVar10];
            lVar10 = lVar10 + 1;
          } while (lVar10 != 0xd);
          DAT_007760d3 = 0;
          DAT_007760d4 = 1;
        }
        if (DAT_00774df8 == '\x01') {
          lVar10 = FUN_00027e04(&DAT_007760c6);
        }
        else {
          lVar10 = 0;
        }
        lVar7 = *(long *)(lVar10 + lVar7);
        if (lVar7 != 0) {
          UIApplication::bounds(IVar4);
          uVar1 = DAT_00776cf8;
          if (2 < DAT_00776cf8) {
            uVar1 = 0;
          }
          IVar4 = FUN_0002c604();
          if (0 < *(int *)(lVar7 + 0x20)) {
            uVar11 = 0;
            dVar16 = 1.2;
            fVar15 = SUB84(param_3,0);
            dVar17 = param_4;
            if (uVar1 != 1) {
              dVar17 = 0.0;
            }
            do {
              FUN_0002be08(&local_b8,lVar7);
              lVar10 = *(long *)((long)local_b8 + uVar11 * 8);
              local_b0 = local_b8;
              operator_delete(local_b8);
              uVar9 = FUN_0002c508(lVar10,lVar8);
              fVar13 = SUB84(dVar16,0);
              if ((uVar9 & 1) != 0) {
                pcVar2 = *(code **)(DAT_00776d20 + 0x50);
                (**(code **)(DAT_00776d20 + 0x58))(lVar10);
                fVar12 = (float)(*pcVar2)();
                pcVar2 = *(code **)(DAT_00776d20 + 0x68);
                (**(code **)(DAT_00776d20 + 0x60))();
                fVar15 = fVar15 + 1.7;
                dVar16 = (double)(ulong)(uint)(fVar13 + 0.0);
                fVar13 = (float)(*pcVar2)(fVar12 + 0.0);
                if (0.1 < SUB84(dVar16,0)) {
                  dVar16 = param_3 * (double)fVar13;
                  dVar3 = (double)fVar15;
                  fVar15 = 0.0;
                  uVar14 = 0;
                  if ((uVar11 & 1) != 0) {
                    fVar15 = SUB84(param_4,0);
                    uVar14 = (undefined4)((ulong)param_4 >> 0x20);
                  }
                  if (uVar1 != 2) {
                    fVar15 = SUB84(dVar17,0);
                    uVar14 = (undefined4)((ulong)dVar17 >> 0x20);
                  }
                  FUN_0002c6dc((double)(float)(param_3 * 0.5),CONCAT44(uVar14,fVar15),dVar16,
                               param_4 - param_4 * dVar3,1.2,IVar4,DAT_00776d48);
                }
              }
              uVar11 = uVar11 + 1;
            } while ((long)uVar11 < (long)*(int *)(lVar7 + 0x20));
          }
          FUN_0002d568(DAT_00776d48);
        }
      }
    }
  }
  else if (DAT_00776d48 != 0) {
    objc_stub::removeFromSuperview(DAT_00776d48,param_1._0_4_,param_2._0_4_);
    DAT_00776d48 = 0;
    return 0;
  }
  return 0;
}

// ===== FUN_0002d568 @ 0002d568 =====
undefined8 FUN_0002d568(long param_1)

{
  if ((param_1 != 0) && ((DAT_00776d78 & 1) != 0)) {
    FUN_0004bd40();
  }
  return 0;
}

// ===== FUN_0002d5cc @ 0002d5cc =====
undefined8 FUN_0002d5cc(undefined1 param_1 [16],double param_2,double param_3,double param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ID IVar9;
  ID self;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  void *local_c0;
  void *local_b8;
  
  if ((DAT_00774df8 == '\x01') && ((DAT_00774e15 & 1) != 0)) {
    DAT_00775e30 = (DAT_00775e30 + 1) % 3;
    IVar4 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar4 = UIApplication::sharedApplication(IVar4);
    if (IVar4 == 0) {
      if (DAT_00776d50 != 0) {
        IVar4 = objc_stub::layer(DAT_00776d50);
        objc_stub::setSublayers_(IVar4,0);
      }
    }
    else {
      if (DAT_00776d50 == 0) {
        IVar5 = _objc_alloc(&_OBJC_CLASS___UIView);
        UIApplication::bounds(IVar4);
        IVar9 = UIView::initWithFrame_(IVar5);
        IVar5 = DAT_00776d50;
        DAT_00776d50 = IVar9;
        UIView::setUserInteractionEnabled_(IVar9,IVar5,0);
        UIApplication::addSubview_(IVar4,DAT_00776d50);
        uVar10 = FUN_0002c5b4(DAT_00776d50);
      }
      else {
        IVar5 = objc_stub::layer(DAT_00776d50);
        objc_stub::setSublayers_(IVar5,0);
        uVar10 = 0;
      }
      lVar6 = (*(code *)DAT_00776d20[7])(uVar10);
      if ((lVar6 != 0) && (lVar7 = (*(code *)DAT_00776d20[8])(lVar6), lVar7 != 0)) {
        FUN_0002c4a8();
        if ((DAT_007760e3 & 1) == 0) {
          lVar11 = 0;
          do {
            (&DAT_007760d5)[lVar11] = (char)lVar11 + 0x88U ^ (&DAT_00065170)[lVar11];
            lVar11 = lVar11 + 1;
          } while (lVar11 != 0xd);
          DAT_007760e2 = 0;
          DAT_007760e3 = 1;
        }
        if (DAT_00774df8 == '\x01') {
          lVar11 = FUN_00027e04(&DAT_007760d5);
        }
        else {
          lVar11 = 0;
        }
        lVar6 = *(long *)(lVar11 + lVar6);
        if (lVar6 != 0) {
          UIApplication::bounds(IVar4);
          dVar17 = param_3;
          IVar4 = FUN_0002c65c();
          if (0 < *(int *)(lVar6 + 0x20)) {
            lVar11 = 0;
            do {
              FUN_0002be08(&local_c0,lVar6);
              lVar12 = *(long *)((long)local_c0 + lVar11 * 8);
              local_b8 = local_c0;
              operator_delete(local_c0);
              uVar8 = FUN_0002c508(lVar12,lVar7);
              if ((uVar8 & 1) != 0) {
                pcVar1 = (code *)DAT_00776d20[10];
                (*(code *)DAT_00776d20[0xb])(lVar12);
                fVar13 = (float)(*pcVar1)();
                pcVar1 = (code *)DAT_00776d20[0xd];
                (*(code *)DAT_00776d20[0xc])();
                fVar15 = SUB84(param_2,0) + 1.8;
                fVar16 = SUB84(dVar17,0) + 0.0;
                fVar14 = (float)(*pcVar1)(fVar13 + 0.0);
                pcVar1 = (code *)DAT_00776d20[0xd];
                (*(code *)DAT_00776d20[0xc])();
                fVar13 = (float)(*pcVar1)(fVar13);
                if ((0.1 < fVar16) && (0.1 < SUB84(dVar17,0))) {
                  dVar18 = param_4 - param_4 * (double)fVar15;
                  fVar15 = (float)(((param_4 - param_4 * (double)SUB84(param_2,0)) - dVar18) *
                                  1.100000023841858);
                  dVar19 = (double)((float)((param_3 * (double)fVar14 + param_3 * (double)fVar13) *
                                           0.5) - fVar15 * 0.5 * 0.5);
                  dVar17 = (double)(fVar15 * 0.5);
                  param_2 = dVar18;
                  FUN_0002cea0(dVar19,dVar18,dVar17,(double)fVar15,1.2,IVar4,DAT_00776d50);
                  if (DAT_00774e18 == '\x01') {
                    iVar2 = (*(code *)DAT_00776d20[0x12])(lVar12);
                    if (iVar2 < 1) {
                      fVar13 = 1.0;
                    }
                    else {
                      iVar2 = (*(code *)DAT_00776d20[0x12])(lVar12);
                      iVar3 = (*(code *)*DAT_00776d20)(lVar12);
                      fVar13 = (float)iVar3 / (float)iVar2;
                    }
                    fVar14 = 0.0;
                    if (0.0 <= fVar13 || 1.0 < fVar13) {
                      fVar14 = 1.0;
                    }
                    if (fVar13 <= 1.0 && 0.0 <= fVar13) {
                      fVar14 = fVar13;
                    }
                    if (fVar14 <= 0.6) {
                      if (fVar14 <= 0.3) {
                        IVar5 = UIColor::redColor((ID)&_OBJC_CLASS___UIColor);
                      }
                      else {
                        IVar5 = UIColor::yellowColor((ID)&_OBJC_CLASS___UIColor);
                      }
                    }
                    else {
                      IVar5 = UIColor::greenColor((ID)&_OBJC_CLASS___UIColor);
                    }
                    param_2 = dVar18 + (double)(fVar15 - fVar14 * fVar15);
                    dVar17 = 0.0;
                    IVar9 = UIBezierPath::bezierPathWithRect_
                                      ((ID)&_OBJC_CLASS___UIBezierPath,SUB84(dVar19 + -4.0,0),
                                       param_2,0x4000000000000000,(double)(fVar14 * fVar15));
                    self = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
                    uVar10 = _objc_retainAutorelease(IVar9);
                    IVar9 = objc_stub::CGPath(uVar10);
                    CAShapeLayer::setPath_(self,IVar9);
                    uVar10 = _objc_retainAutorelease(IVar5);
                    IVar5 = objc_stub::CGColor(uVar10);
                    CAShapeLayer::setFillColor_(self,IVar5);
                    IVar5 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
                    uVar10 = _objc_retainAutorelease(IVar5);
                    IVar5 = objc_stub::CGColor(uVar10);
                    CAShapeLayer::setStrokeColor_(self,IVar5);
                    CAShapeLayer::setLineWidth_(self,0x9999999a);
                    IVar5 = objc_stub::layer(DAT_00776d50);
                    objc_stub::addSublayer_(IVar5,self);
                  }
                }
              }
              lVar11 = lVar11 + 1;
            } while (lVar11 < *(int *)(lVar6 + 0x20));
          }
          FUN_0002d568(DAT_00776d50);
        }
      }
    }
  }
  else if (DAT_00776d50 != 0) {
    objc_stub::removeFromSuperview(DAT_00776d50,param_1._0_4_);
    DAT_00776d50 = 0;
    return 0;
  }
  return 0;
}

// ===== FUN_0002dc80 @ 0002dc80 =====
ID FUN_0002dc80(undefined1 param_1 [16],double param_2,double param_3,double param_4)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  cfstringStruct *self;
  cfstringStruct *self_00;
  undefined8 ****ppppuVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  ID IVar18;
  undefined8 ***pppuVar19;
  undefined1 extraout_b0;
  undefined1 extraout_b0_00;
  undefined1 extraout_b0_01;
  undefined1 extraout_b0_02;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 extraout_var_07;
  undefined1 extraout_var_08;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  undefined1 extraout_var_11;
  undefined1 extraout_var_12;
  undefined1 extraout_var_13;
  undefined1 extraout_var_14;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar26;
  int local_344;
  undefined8 local_320;
  long lStack_318;
  long *local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 ***local_2d8;
  undefined8 ***local_2d0;
  char local_2c1;
  undefined8 local_2c0;
  long lStack_2b8;
  long *local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  long lStack_278;
  long *local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [128];
  undefined8 local_1c0;
  ID IStack_1b8;
  undefined1 auStack_1b0 [128];
  undefined1 auStack_130 [128];
  long local_b0;
  double dVar25;
  
  cVar5 = DAT_00774e19;
  cVar4 = DAT_00774e17;
  local_b0 = *(long *)PTR____stack_chk_guard_00068620;
  if ((DAT_00774e19 == '\0' && DAT_00774e17 == '\0') || ((DAT_00774df8 & 1) == 0)) {
    IVar7 = DAT_00776d58;
    if (DAT_00776d58 != 0) {
      objc_stub::removeFromSuperview(DAT_00776d58,param_1[0]);
      IVar7 = DAT_00776d58;
      DAT_00776d58 = 0;
      if (*(long *)PTR____stack_chk_guard_00068620 == local_b0) {
        return 0;
      }
      goto LAB_0002e568;
    }
  }
  else {
    DAT_00775e34 = (DAT_00775e34 + 1) % 3;
    IVar7 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar7 = UIApplication::sharedApplication(IVar7);
    if (IVar7 == 0) {
      if (DAT_00776d58 != 0) {
        uStack_258 = 0;
        local_260 = 0;
        uStack_248 = 0;
        uStack_250 = 0;
        lStack_278 = 0;
        local_280 = 0;
        uStack_268 = 0;
        local_270 = (long *)0x0;
        IVar7 = objc_stub::subviews(DAT_00776d58);
        IVar7 = objc_stub::copy(IVar7);
        IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar7,&local_280,auStack_130,0x10);
        if (IVar8 != 0) {
          lVar17 = *local_270;
          do {
            IVar9 = 0;
            do {
              if (*local_270 != lVar17) {
                _objc_enumerationMutation(IVar7);
              }
              objc_stub::removeFromSuperview(*(undefined8 *)(lStack_278 + IVar9 * 8));
              IVar9 = IVar9 + 1;
            } while (IVar8 != IVar9);
            IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar7,&local_280,auStack_130,0x10);
          } while (IVar8 != 0);
        }
      }
    }
    else {
      if (DAT_00776d58 == 0) {
        IVar8 = _objc_alloc(&_OBJC_CLASS___UIView);
        UIApplication::bounds(IVar7);
        IVar9 = UIView::initWithFrame_(IVar8);
        IVar8 = DAT_00776d58;
        DAT_00776d58 = IVar9;
        UIView::setUserInteractionEnabled_(IVar9,IVar8,0);
        UIApplication::addSubview_(IVar7,DAT_00776d58);
        uVar15 = FUN_0002c5b4(DAT_00776d58);
      }
      else {
        uStack_298 = 0;
        local_2a0 = 0;
        uStack_288 = 0;
        uStack_290 = 0;
        lStack_2b8 = 0;
        local_2c0 = 0;
        uStack_2a8 = 0;
        local_2b0 = (long *)0x0;
        IVar8 = objc_stub::subviews(DAT_00776d58);
        IVar8 = objc_stub::copy(IVar8);
        IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar8,&local_2c0,auStack_1b0,0x10);
        if (IVar9 != 0) {
          lVar17 = *local_2b0;
          do {
            IVar18 = 0;
            do {
              if (*local_2b0 != lVar17) {
                _objc_enumerationMutation(IVar8);
              }
              objc_stub::removeFromSuperview(*(undefined8 *)(lStack_2b8 + IVar18 * 8));
              IVar18 = IVar18 + 1;
            } while (IVar9 != IVar18);
            IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar8,&local_2c0,auStack_1b0,0x10);
          } while (IVar9 != 0);
        }
        uVar15 = 0;
      }
      lVar17 = (**(code **)(DAT_00776d20 + 0x38))(uVar15);
      if (((lVar17 != 0) && (lVar10 = (**(code **)(DAT_00776d20 + 0x40))(lVar17), lVar10 != 0)) &&
         (uVar11 = FUN_0002c4a8(), (uVar11 & 1) != 0)) {
        if ((DAT_007760f2 & 1) == 0) {
          lVar16 = 0;
          do {
            (&DAT_007760e4)[lVar16] = (char)lVar16 + 0x88U ^ (&DAT_00065170)[lVar16];
            lVar16 = lVar16 + 1;
          } while (lVar16 != 0xd);
          DAT_007760f1 = 0;
          DAT_007760f2 = 1;
        }
        if (DAT_00774df8 == 1) {
          lVar16 = FUN_00027e04(&DAT_007760e4);
        }
        else {
          lVar16 = 0;
        }
        lVar17 = *(long *)(lVar16 + lVar17);
        if (lVar17 != 0) {
          UIApplication::bounds(IVar7);
          dVar25 = param_3;
          IVar7 = FUN_0002e734();
          if (IVar7 == 0) {
            IVar7 = FUN_0002c604();
          }
          if (*(int *)(lVar17 + 0x20) < 1) {
            bVar6 = true;
          }
          else {
            lVar16 = 0;
            local_344 = 0;
            uVar15 = *(undefined8 *)PTR__NSFontAttributeName_00068348;
            do {
              FUN_0002be08(&local_2d8,lVar17);
              pppuVar19 = (undefined8 ***)local_2d8[lVar16];
              local_2d0 = local_2d8;
              operator_delete(local_2d8);
              uVar11 = FUN_0002c508((long)pppuVar19,lVar10);
              fVar23 = SUB84(dVar25,0);
              fVar20 = SUB84(param_2,0);
              if ((uVar11 & 1) != 0) {
                pcVar1 = *(code **)(DAT_00776d20 + 0x50);
                (**(code **)(DAT_00776d20 + 0x58))(pppuVar19);
                (*pcVar1)();
                fVar2 = (float)CONCAT13(extraout_var_07,
                                        CONCAT12(extraout_var_03,CONCAT11(extraout_var,extraout_b0))
                                       );
                pcVar1 = *(code **)(DAT_00776d20 + 0x50);
                fVar21 = fVar20;
                fVar24 = fVar23;
                (**(code **)(DAT_00776d20 + 0x58))(lVar10);
                (*pcVar1)();
                fVar3 = fVar2 - (float)CONCAT13(extraout_var_08,
                                                CONCAT12(extraout_var_04,
                                                         CONCAT11(extraout_var_00,extraout_b0_00)));
                fVar24 = fVar23 - fVar24;
                dVar25 = (double)(ulong)(uint)fVar24;
                fVar21 = (fVar20 - fVar21) * (fVar20 - fVar21);
                param_2 = (double)(ulong)(uint)fVar21;
                if (SQRT(fVar21 + fVar3 * fVar3 + fVar24 * fVar24) <= 300.0) {
                  pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                  (**(code **)(DAT_00776d20 + 0x60))();
                  dVar22 = (double)(ulong)(uint)(fVar20 + 1.8);
                  dVar25 = (double)(ulong)(uint)(fVar23 + 0.0);
                  (*pcVar1)(SUB41(fVar2 + 0.0,0));
                  param_2 = dVar22;
                  if (0.1 < SUB84(dVar25,0)) {
                    if ((cVar4 == '\0') ||
                       (lVar12 = (**(code **)(DAT_00776d20 + 0xb8))(pppuVar19), lVar12 == 0)) {
LAB_0002e174:
                      self_00 = &cf___;
                    }
                    else {
                      pcVar13 = (char *)FUN_0004819c(lVar12);
                      FUN_00047e18(&local_2d8,pcVar13);
                      if (local_2c1 < '\0') {
                        ppppuVar14 = (undefined8 ****)local_2d8;
                        if ((undefined8 ****)local_2d0 != (undefined8 ****)0x0) goto LAB_0002e40c;
                        self_00 = &cf___;
                      }
                      else {
                        if (local_2c1 == '\0') goto LAB_0002e174;
                        ppppuVar14 = &local_2d8;
LAB_0002e40c:
                        self_00 = (cfstringStruct *)
                                  NSString::stringWithUTF8String_
                                            ((ID)&_OBJC_CLASS___NSString,ppppuVar14);
                        if (-1 < local_2c1) goto LAB_0002e17c;
                      }
                      operator_delete(local_2d8);
                    }
LAB_0002e17c:
                    self = self_00;
                    if (cVar5 != '\0') {
                      self = (cfstringStruct *)
                             NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___0fm);
                      IVar8 = NSString::length((ID)self_00);
                      if (IVar8 != 0) {
                        self = (cfstringStruct *)
                               NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
                      }
                    }
                    IVar8 = NSString::length((ID)self);
                    if (IVar8 != 0) {
                      IVar8 = UIFont::systemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0);
                      local_1c0 = uVar15;
                      IStack_1b8 = IVar8;
                      IVar9 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                        ((ID)&_OBJC_CLASS___NSDictionary,&IStack_1b8,&local_1c0,1);
                      NSString::sizeWithAttributes_((ID)self,IVar9);
                      IVar9 = _objc_alloc(&_OBJC_CLASS___UILabel);
                      IVar9 = UILabel::initWithFrame_
                                        (IVar9,0,0,
                                         CONCAT17(extraout_var_14,
                                                  CONCAT16(extraout_var_13,
                                                           CONCAT15(extraout_var_12,
                                                                    CONCAT14(extraout_var_11,
                                                                             CONCAT13(
                                                  extraout_var_10,
                                                  CONCAT12(extraout_var_06,
                                                           CONCAT11(extraout_var_02,extraout_b0_02))
                                                  ))))),param_2);
                      dVar25 = 0.0;
                      param_2 = (param_4 - param_4 * (double)SUB84(dVar22,0)) + -5.0;
                      UILabel::setCenter_(IVar9,SUB81(param_3 * (double)(float)CONCAT13(
                                                  extraout_var_09,
                                                  CONCAT12(extraout_var_05,
                                                           CONCAT11(extraout_var_01,extraout_b0_01))
                                                  ),0));
                      UILabel::setText_(IVar9,self);
                      UILabel::setTextColor_(IVar9,IVar7);
                      UILabel::setFont_(IVar9,IVar8);
                      IVar8 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
                      UILabel::setBackgroundColor_(IVar9,IVar8);
                      if (DAT_00774e16 == '\x01') {
                        IVar8 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
                        _objc_retainAutorelease();
                        IVar8 = UIColor::CGColor(IVar8);
                        IVar18 = UILabel::layer(IVar9);
                        UILabel::setShadowColor_(IVar18,IVar8);
                        uVar26 = *(undefined8 *)PTR__CGSizeZero_00068570;
                        param_2 = *(double *)(PTR__CGSizeZero_00068570 + 8);
                        IVar8 = UILabel::layer(IVar9);
                        UILabel::setShadowOffset_(IVar8,(char)uVar26);
                        IVar8 = UILabel::layer(IVar9);
                        UILabel::setShadowRadius_(IVar8,0);
                        IVar8 = UILabel::layer(IVar9);
                        UILabel::setShadowOpacity_(IVar8,0);
                      }
                      objc_stub::addSubview_(DAT_00776d58,IVar9);
                      local_344 = local_344 + 1;
                    }
                  }
                }
              }
              lVar16 = lVar16 + 1;
            } while (lVar16 < *(int *)(lVar17 + 0x20));
            bVar6 = local_344 == 0;
          }
          if ((bVar6) && (DAT_00776d58 != 0)) {
            uStack_2f8 = 0;
            local_300 = 0;
            uStack_2e8 = 0;
            uStack_2f0 = 0;
            lStack_318 = 0;
            local_320 = 0;
            uStack_308 = 0;
            local_310 = (long *)0x0;
            IVar7 = objc_stub::subviews(DAT_00776d58);
            IVar7 = objc_stub::copy(IVar7);
            IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar7,&local_320,auStack_240,0x10);
            if (IVar8 != 0) {
              lVar17 = *local_310;
              do {
                IVar9 = 0;
                do {
                  if (*local_310 != lVar17) {
                    _objc_enumerationMutation(IVar7);
                  }
                  objc_stub::removeFromSuperview(*(undefined8 *)(lStack_318 + IVar9 * 8));
                  IVar9 = IVar9 + 1;
                } while (IVar8 != IVar9);
                IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar7,&local_320,auStack_240,0x10);
              } while (IVar8 != 0);
            }
          }
          FUN_0002d568(DAT_00776d58);
        }
      }
    }
    IVar7 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_b0) {
    return IVar7;
  }
LAB_0002e568:
  ___stack_chk_fail(IVar7);
}

// ===== FUN_0002e734 @ 0002e734 =====
ID FUN_0002e734(void)

{
  ID IVar1;
  
  if (DAT_00775e48 == 0) {
    IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  }
  else {
    IVar1 = objc_stub::textColor(DAT_00775e48);
  }
  return IVar1;
}

// ===== FUN_0002e774 @ 0002e774 =====
undefined1  [16]
FUN_0002e774(undefined1 param_1 [16],float param_2,float param_3,long param_4,undefined *param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((param_4 != 0) && (param_5 != (undefined *)0x0)) {
    auVar1 = FUN_0002b270(param_1,param_2,param_3,param_4,param_5);
    if (((ABS(auVar1._0_4_) != INFINITY) &&
        (((!NAN(auVar1._0_4_) && (!NAN(param_2))) && (!NAN(param_3))))) &&
       (ABS(param_2) != INFINITY)) {
      uVar3 = 0;
      uVar2 = 0;
      if (ABS(param_3) != INFINITY) {
        uVar3 = auVar1._8_8_;
        uVar2 = auVar1._0_8_;
      }
      goto LAB_0002e814;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_0002e814:
  auVar1._8_8_ = uVar3;
  auVar1._0_8_ = uVar2;
  return auVar1;
}

// ===== FUN_0002e830 @ 0002e830 =====
undefined8 FUN_0002e830(undefined1 param_1 [16],double param_2,double param_3,double param_4)

{
  code *pcVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar26;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar27;
  float fVar28;
  double dVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  double dVar36;
  double dVar37;
  void *local_c0;
  void *local_b8;
  
  if ((DAT_00774df8 == '\x01') && ((DAT_00774e1a & 1) != 0)) {
    DAT_00775e38 = (DAT_00775e38 + 1) % 3;
    IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar2 = UIApplication::sharedApplication(IVar2);
    if (IVar2 == 0) {
      if (DAT_00776d60 != 0) {
        IVar2 = objc_stub::layer(DAT_00776d60);
        objc_stub::setSublayers_(IVar2,0);
      }
    }
    else {
      if (DAT_00776d60 == 0) {
        IVar3 = _objc_alloc(&_OBJC_CLASS___UIView);
        UIApplication::bounds(IVar2);
        self = UIView::initWithFrame_(IVar3);
        IVar3 = DAT_00776d60;
        DAT_00776d60 = self;
        UIView::setUserInteractionEnabled_(self,IVar3,0);
        UIApplication::addSubview_(IVar2,DAT_00776d60);
        uVar4 = FUN_0002c5b4(DAT_00776d60);
      }
      else {
        IVar3 = objc_stub::layer(DAT_00776d60);
        objc_stub::setSublayers_(IVar3,0);
        uVar4 = 0;
      }
      lVar5 = (**(code **)(DAT_00776d20 + 0x38))(uVar4);
      if (((lVar5 != 0) && (lVar6 = (**(code **)(DAT_00776d20 + 0x40))(lVar5), lVar6 != 0)) &&
         (uVar7 = FUN_0002c4a8(), (uVar7 & 1) != 0)) {
        if ((DAT_00776101 & 1) == 0) {
          lVar8 = 0;
          do {
            (&DAT_007760f3)[lVar8] = (char)lVar8 + 0x88U ^ (&DAT_00065170)[lVar8];
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0xd);
          DAT_00776100 = 0;
          DAT_00776101 = 1;
        }
        if (DAT_00774df8 == '\x01') {
          lVar8 = FUN_00027e04(&DAT_007760f3);
        }
        else {
          lVar8 = 0;
        }
        lVar5 = *(long *)(lVar8 + lVar5);
        if (lVar5 != 0) {
          UIApplication::bounds(IVar2);
          dVar36 = param_3;
          IVar2 = FUN_0002c604();
          if (0 < *(int *)(lVar5 + 0x20)) {
            lVar8 = 0;
            do {
              FUN_0002be08(&local_c0,lVar5);
              lVar9 = *(long *)((long)local_c0 + lVar8 * 8);
              local_b8 = local_c0;
              operator_delete(local_c0);
              uVar7 = FUN_0002c508(lVar9,lVar6);
              fVar32 = SUB84(dVar36,0);
              fVar17 = SUB84(param_2,0);
              if ((uVar7 & 1) != 0) {
                pcVar1 = *(code **)(DAT_00776d20 + 0x50);
                (**(code **)(DAT_00776d20 + 0x58))(lVar9);
                fVar10 = (float)(*pcVar1)();
                pcVar1 = *(code **)(DAT_00776d20 + 0x50);
                fVar18 = fVar17;
                fVar31 = fVar32;
                (**(code **)(DAT_00776d20 + 0x58))(lVar6);
                fVar11 = (float)(*pcVar1)();
                fVar32 = fVar32 - fVar31;
                dVar36 = (double)(ulong)(uint)fVar32;
                param_2 = 5.57697380120634e-315;
                if (SQRT((fVar17 - fVar18) * (fVar17 - fVar18) +
                         (fVar10 - fVar11) * (fVar10 - fVar11) + fVar32 * fVar32) <= 200.0) {
                  pcVar1 = *(code **)(DAT_00776d20 + 0x50);
                  (**(code **)(DAT_00776d20 + 0x48))(lVar9);
                  auVar19 = (*pcVar1)();
                  uVar4 = auVar19._8_8_;
                  fVar17 = SUB84(param_2,0);
                  fVar18 = SUB84(dVar36,0);
                  auVar20 = FUN_0002e774(auVar19,fVar17,fVar18,lVar9,
                                         *(undefined **)(DAT_00776d20 + 200));
                  fVar32 = SUB84(param_2,0);
                  fVar31 = SUB84(dVar36,0);
                  uVar26 = auVar20._8_8_;
                  if ((((auVar19._0_4_ != 0.0) || (fVar17 != 0.0)) || (fVar18 != 0.0)) &&
                     (((auVar20._0_4_ != 0.0 || (fVar32 != 0.0)) || (fVar31 != 0.0)))) {
                    fVar14 = fVar31;
                    fVar27 = fVar32;
                    auVar21 = FUN_0002e774(auVar20,fVar32,fVar31,lVar9,
                                           *(undefined **)(DAT_00776d20 + 0x100));
                    fVar15 = fVar27;
                    fVar33 = fVar14;
                    auVar22 = FUN_0002e774(auVar21,fVar27,fVar14,lVar9,
                                           *(undefined **)(DAT_00776d20 + 0x108));
                    fVar16 = fVar15;
                    fVar34 = fVar33;
                    auVar23 = FUN_0002e774(auVar22,fVar15,fVar33,lVar9,
                                           *(undefined **)(DAT_00776d20 + 0xd0));
                    fVar10 = fVar16;
                    fVar11 = fVar34;
                    auVar24 = FUN_0002e774(auVar23,fVar16,fVar34,lVar9,
                                           *(undefined **)(DAT_00776d20 + 0xd8));
                    pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                    (**(code **)(DAT_00776d20 + 0x60))();
                    auVar19._8_8_ = uVar4;
                    fVar35 = fVar18;
                    fVar28 = fVar17;
                    fVar12 = (float)(*pcVar1)(auVar19);
                    pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                    (**(code **)(DAT_00776d20 + 0x60))();
                    auVar20._8_8_ = uVar26;
                    dVar36 = (double)((ulong)dVar36 & 0xffffffff);
                    fVar13 = (float)(*pcVar1)(auVar20);
                    dVar37 = param_2;
                    if ((((0.1 < fVar35) && (0.1 < SUB84(dVar36,0))) && (!NAN(fVar12))) &&
                       (!NAN(fVar13))) {
                      dVar37 = param_4 - param_4 * (double)fVar28;
                      dVar36 = param_3 * (double)fVar13;
                      FUN_0002c6dc(param_3 * (double)fVar12,dVar37,dVar36,
                                   param_4 - param_4 * (double)SUB84(param_2,0),2.5,IVar2,
                                   DAT_00776d60);
                    }
                    if (((auVar21._0_4_ != 0.0) || (fVar27 != 0.0)) || (fVar14 != 0.0)) {
                      pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                      (**(code **)(DAT_00776d20 + 0x60))();
                      auVar21._8_8_ = uVar4;
                      auVar21._0_8_ = auVar19._0_8_;
                      fVar35 = fVar18;
                      fVar28 = fVar17;
                      fVar12 = (float)(*pcVar1)(auVar21);
                      pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                      (**(code **)(DAT_00776d20 + 0x60))();
                      dVar29 = (double)(ulong)(uint)fVar27;
                      dVar36 = (double)(ulong)(uint)fVar14;
                      fVar14 = (float)(*pcVar1)();
                      dVar37 = dVar29;
                      if (((0.1 < fVar35) && (0.1 < SUB84(dVar36,0))) &&
                         ((!NAN(fVar12) && (!NAN(fVar14))))) {
                        dVar37 = param_4 - param_4 * (double)fVar28;
                        dVar36 = param_3 * (double)fVar14;
                        FUN_0002c6dc(param_3 * (double)fVar12,dVar37,dVar36,
                                     param_4 - param_4 * (double)SUB84(dVar29,0),2.5,IVar2,
                                     DAT_00776d60);
                      }
                    }
                    if (((auVar22._0_4_ != 0.0) || (fVar15 != 0.0)) || (fVar33 != 0.0)) {
                      pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                      (**(code **)(DAT_00776d20 + 0x60))();
                      auVar22._8_8_ = uVar4;
                      auVar22._0_8_ = auVar19._0_8_;
                      fVar14 = (float)(*pcVar1)(auVar22);
                      pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                      (**(code **)(DAT_00776d20 + 0x60))();
                      dVar29 = (double)(ulong)(uint)fVar15;
                      dVar36 = (double)(ulong)(uint)fVar33;
                      fVar15 = (float)(*pcVar1)();
                      dVar37 = dVar29;
                      if (((0.1 < fVar18) && (0.1 < SUB84(dVar36,0))) &&
                         ((!NAN(fVar14) && (!NAN(fVar15))))) {
                        dVar37 = param_4 - param_4 * (double)fVar17;
                        dVar36 = param_3 * (double)fVar15;
                        FUN_0002c6dc(param_3 * (double)fVar14,dVar37,dVar36,
                                     param_4 - param_4 * (double)SUB84(dVar29,0),2.5,IVar2,
                                     DAT_00776d60);
                      }
                    }
                    dVar29 = (double)(ulong)(uint)fVar10;
                    if (((auVar23._0_4_ != 0.0) || (fVar16 != 0.0)) || (fVar34 != 0.0)) {
                      pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                      (**(code **)(DAT_00776d20 + 0x60))();
                      auVar23._8_8_ = uVar26;
                      auVar23._0_8_ = auVar20._0_8_;
                      fVar17 = fVar31;
                      fVar18 = fVar32;
                      fVar15 = (float)(*pcVar1)(auVar23);
                      pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                      (**(code **)(DAT_00776d20 + 0x60))();
                      dVar30 = (double)(ulong)(uint)fVar16;
                      dVar36 = (double)(ulong)(uint)fVar34;
                      fVar16 = (float)(*pcVar1)();
                      dVar37 = dVar30;
                      if ((((0.1 < fVar17) && (0.1 < SUB84(dVar36,0))) && (!NAN(fVar15))) &&
                         (!NAN(fVar16))) {
                        dVar37 = param_4 - param_4 * (double)fVar18;
                        dVar36 = param_3 * (double)fVar16;
                        FUN_0002c6dc(param_3 * (double)fVar15,dVar37,dVar36,
                                     param_4 - param_4 * (double)SUB84(dVar30,0),2.5,IVar2,
                                     DAT_00776d60);
                      }
                    }
                    if (((auVar24._0_4_ != 0.0) || (fVar10 != 0.0)) ||
                       (param_2 = dVar37, fVar11 != 0.0)) {
                      pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                      (**(code **)(DAT_00776d20 + 0x60))();
                      auVar25._8_8_ = uVar26;
                      auVar25._0_8_ = auVar20._0_8_;
                      fVar17 = (float)(*pcVar1)(auVar25);
                      pcVar1 = *(code **)(DAT_00776d20 + 0x68);
                      (**(code **)(DAT_00776d20 + 0x60))();
                      dVar36 = (double)(ulong)(uint)fVar11;
                      fVar18 = (float)(*pcVar1)(auVar24._0_4_);
                      param_2 = dVar29;
                      if (((0.1 < fVar31) && (0.1 < SUB84(dVar36,0))) &&
                         ((!NAN(fVar17) && (!NAN(fVar18))))) {
                        param_2 = param_4 - param_4 * (double)fVar32;
                        dVar36 = param_3 * (double)fVar18;
                        FUN_0002c6dc(param_3 * (double)fVar17,param_2,dVar36,
                                     param_4 - param_4 * (double)SUB84(dVar29,0),2.5,IVar2,
                                     DAT_00776d60);
                      }
                    }
                  }
                }
              }
              lVar8 = lVar8 + 1;
            } while (lVar8 < *(int *)(lVar5 + 0x20));
          }
          FUN_0002d568(DAT_00776d60);
        }
      }
    }
  }
  else if (DAT_00776d60 != 0) {
    objc_stub::removeFromSuperview(DAT_00776d60);
    DAT_00776d60 = 0;
    return 0;
  }
  return 0;
}

// ===== FUN_0002f168 @ 0002f168 =====
undefined8 FUN_0002f168(undefined1 param_1 [16],double param_2,double param_3,double param_4)

{
  code *pcVar1;
  undefined1 auVar2 [16];
  double dVar3;
  ID IVar4;
  long lVar5;
  ulong uVar6;
  ID IVar7;
  undefined8 uVar8;
  ID IVar9;
  ulong uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar11;
  float fVar12;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar13;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar14;
  
  if ((DAT_00774df8 == '\x01') && ((DAT_00774df9 & 1) != 0)) {
    DAT_00775e3c = (DAT_00775e3c + 1) % 3;
    IVar4 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar4 = UIApplication::sharedApplication(IVar4);
    if (IVar4 != 0) {
      lVar5 = (**(code **)(DAT_00776d20 + 0x38))();
      if (lVar5 == 0) {
        if (DAT_00776d68 != 0) {
          IVar4 = objc_stub::layer(DAT_00776d68);
          objc_stub::setSublayers_(IVar4,0);
        }
      }
      else {
        lVar5 = (**(code **)(DAT_00776d20 + 0x40))();
        if ((lVar5 == 0) || (uVar6 = FUN_0002c4a8(), (uVar6 & 1) == 0)) {
          if (DAT_00776d68 != 0) {
            IVar4 = objc_stub::layer(DAT_00776d68);
            objc_stub::setSublayers_(IVar4,0);
          }
        }
        else {
          if (DAT_00776d68 == 0) {
            IVar7 = _objc_alloc(&_OBJC_CLASS___UIView);
            UIApplication::bounds(IVar4);
            IVar9 = UIView::initWithFrame_(IVar7);
            IVar7 = DAT_00776d68;
            DAT_00776d68 = IVar9;
            UIView::setUserInteractionEnabled_(IVar9,IVar7,0);
            UIApplication::addSubview_(IVar4,DAT_00776d68);
            FUN_0002c5b4(DAT_00776d68);
          }
          else {
            IVar7 = objc_stub::layer(DAT_00776d68);
            objc_stub::setSublayers_(IVar7,0);
          }
          UIApplication::bounds(IVar4);
          uVar11 = extraout_s0;
          uVar13 = extraout_var;
          uVar8 = extraout_var_01;
          if ((DAT_00774e00 == '\x01') && (0.0 < DAT_00774dfc)) {
            param_2 = param_4 * 0.5;
            dVar3 = param_3 * 0.5;
            param_3 = (double)DAT_00774dfc;
            IVar4 = UIBezierPath::bezierPathWithArcCenter_radius_startAngle_endAngle_clockwise_
                              ((ID)&_OBJC_CLASS___UIBezierPath,SUB84(dVar3,0),param_2,param_3,0,
                               0x401921fb54442d18,1);
            if (DAT_00774e16 == '\x01') {
              IVar7 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
              uVar8 = _objc_retainAutorelease(IVar4);
              IVar9 = objc_stub::CGPath(uVar8);
              CAShapeLayer::setPath_(IVar7,IVar9);
              IVar9 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
              uVar8 = _objc_retainAutorelease(IVar9);
              IVar9 = objc_stub::CGColor(uVar8);
              CAShapeLayer::setStrokeColor_(IVar7,IVar9);
              IVar9 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
              uVar8 = _objc_retainAutorelease(IVar9);
              IVar9 = objc_stub::CGColor(uVar8);
              CAShapeLayer::setFillColor_(IVar7,IVar9);
              CAShapeLayer::setLineWidth_(IVar7,0x66666666);
              CAShapeLayer::setOpacity_(IVar7,0x3f333333);
              IVar9 = objc_stub::layer(DAT_00776d68);
              objc_stub::addSublayer_(IVar9,IVar7);
            }
            IVar7 = CAShapeLayer::layer((ID)&_OBJC_CLASS___CAShapeLayer);
            uVar8 = _objc_retainAutorelease(IVar4);
            IVar4 = objc_stub::CGPath(uVar8);
            CAShapeLayer::setPath_(IVar7,IVar4);
            IVar4 = FUN_0002c69c();
            uVar8 = _objc_retainAutorelease(IVar4);
            IVar4 = objc_stub::CGColor(uVar8);
            CAShapeLayer::setStrokeColor_(IVar7,IVar4);
            IVar4 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
            uVar8 = _objc_retainAutorelease(IVar4);
            IVar4 = objc_stub::CGColor(uVar8);
            CAShapeLayer::setFillColor_(IVar7,IVar4);
            CAShapeLayer::setLineWidth_(IVar7,0x9999999a);
            CAShapeLayer::setOpacity_(IVar7,0x3f59999a);
            IVar4 = objc_stub::layer(DAT_00776d68);
            objc_stub::addSublayer_(IVar4,IVar7);
            uVar11 = extraout_s0_00;
            uVar13 = extraout_var_00;
            uVar8 = extraout_var_02;
          }
          auVar2._4_4_ = uVar13;
          auVar2._0_4_ = uVar11;
          auVar2._8_8_ = uVar8;
          uVar6 = FUN_0002b6a0(auVar2,param_2,(ulong)param_3,0);
          fVar14 = SUB84(param_3,0);
          if ((uVar6 != 0) && (uVar10 = FUN_0002c508(uVar6,lVar5), (uVar10 & 1) != 0)) {
            pcVar1 = *(code **)(DAT_00776d20 + 0x50);
            (**(code **)(DAT_00776d20 + 0x48))(uVar6);
            fVar12 = (float)(*pcVar1)();
            if ((fVar12 != 0.0) || ((SUB84(param_2,0) != 0.0 || (fVar14 != 0.0)))) {
              pcVar1 = *(code **)(DAT_00776d20 + 0x68);
              (**(code **)(DAT_00776d20 + 0x60))();
              (*pcVar1)(fVar12,param_2);
              if (((DAT_00776d41 & 1) != 0) || (0.1 < fVar14)) {
                IVar4 = FUN_0002ce68();
                if (IVar4 == 0) {
                  UIColor::redColor((ID)&_OBJC_CLASS___UIColor);
                }
                FUN_0002d568(DAT_00776d68);
              }
            }
          }
        }
      }
    }
  }
  else {
    if (DAT_00776d68 == 0) {
      return 0;
    }
    objc_stub::removeFromSuperview(DAT_00776d68,param_1._0_4_);
    DAT_00776d68 = 0;
  }
  return 0;
}

// ===== FUN_0002f6c0 @ 0002f6c0 =====
ID FUN_0002f6c0(undefined1 param_1 [16],undefined1 param_2 [16],double param_3)

{
  uint uVar1;
  double dVar2;
  uint uVar3;
  int iVar4;
  ID IVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  ID IVar12;
  ID self;
  long lVar13;
  long lVar14;
  int iVar15;
  undefined1 extraout_b0;
  undefined1 uVar16;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  double dVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  void *local_2f8;
  void *local_2f0;
  undefined8 local_2e0;
  long lStack_2d8;
  long *local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  long lStack_298;
  long *local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  long lStack_258;
  long *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_218;
  ID IStack_210;
  undefined1 auStack_208 [128];
  undefined1 auStack_188 [128];
  undefined1 auStack_108 [128];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_00068620;
  if ((DAT_00774df8 == '\x01') && ((DAT_00774e1c & 1) != 0)) {
    DAT_00775e40 = (DAT_00775e40 + 1) % 3;
    IVar5 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar5 = UIApplication::sharedApplication(IVar5);
    if (IVar5 != 0) {
      lVar6 = (*(code *)DAT_00776d20[7])(0);
      if (lVar6 == 0) {
        if (DAT_00776d70 != 0) {
          uStack_238 = 0;
          local_240 = 0;
          uStack_228 = 0;
          uStack_230 = 0;
          lStack_258 = 0;
          local_260 = 0;
          uStack_248 = 0;
          local_250 = (long *)0x0;
          IVar5 = objc_stub::subviews(DAT_00776d70);
          IVar5 = objc_stub::copy(IVar5);
          IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar5,&local_260,auStack_108,0x10);
          if (IVar9 != 0) {
            lVar6 = *local_250;
            do {
              IVar10 = 0;
              do {
                if (*local_250 != lVar6) {
                  _objc_enumerationMutation(IVar5);
                }
                objc_stub::removeFromSuperview(*(undefined8 *)(lStack_258 + IVar10 * 8));
                IVar10 = IVar10 + 1;
              } while (IVar9 != IVar10);
              IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar5,&local_260,auStack_108,0x10);
            } while (IVar9 != 0);
          }
        }
      }
      else {
        lVar7 = (*(code *)DAT_00776d20[8])(lVar6);
        if ((lVar7 == 0) || (uVar8 = FUN_0002c4a8(), (uVar8 & 1) == 0)) {
          if (DAT_00776d70 != 0) {
            uStack_268 = 0;
            local_270 = 0;
            uStack_288 = 0;
            local_290 = (long *)0x0;
            uStack_278 = 0;
            uStack_280 = 0;
            lStack_298 = 0;
            local_2a0 = 0;
            IVar5 = objc_stub::subviews(DAT_00776d70);
            IVar5 = objc_stub::copy(IVar5);
            IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar5,&local_2a0,auStack_188,0x10);
            if (IVar9 != 0) {
              lVar6 = *local_290;
              do {
                IVar10 = 0;
                do {
                  if (*local_290 != lVar6) {
                    _objc_enumerationMutation(IVar5);
                  }
                  objc_stub::removeFromSuperview(*(undefined8 *)(lStack_298 + IVar10 * 8));
                  IVar10 = IVar10 + 1;
                } while (IVar9 != IVar10);
                IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar5,&local_2a0,auStack_188,0x10);
              } while (IVar9 != 0);
            }
          }
        }
        else {
          if ((DAT_00776110 & 1) == 0) {
            lVar13 = 0;
            do {
              (&DAT_00776102)[lVar13] = (char)lVar13 + 0x88U ^ (&DAT_00065170)[lVar13];
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0xd);
            DAT_0077610f = 0;
            DAT_00776110 = 1;
          }
          if (DAT_00774df8 == '\x01') {
            lVar13 = FUN_00027e04(&DAT_00776102);
          }
          else {
            lVar13 = 0;
          }
          lVar6 = *(long *)(lVar13 + lVar6);
          if (lVar6 == 0) {
            if (DAT_00776d70 != 0) {
              uStack_2b8 = 0;
              local_2c0 = 0;
              uStack_2a8 = 0;
              uStack_2b0 = 0;
              lStack_2d8 = 0;
              local_2e0 = 0;
              uStack_2c8 = 0;
              local_2d0 = (long *)0x0;
              IVar5 = objc_stub::subviews(DAT_00776d70);
              IVar5 = objc_stub::copy(IVar5);
              IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar5,&local_2e0,auStack_208,0x10);
              if (IVar9 != 0) {
                lVar6 = *local_2d0;
                do {
                  IVar10 = 0;
                  do {
                    if (*local_2d0 != lVar6) {
                      _objc_enumerationMutation(IVar5);
                    }
                    objc_stub::removeFromSuperview(*(undefined8 *)(lStack_2d8 + IVar10 * 8));
                    IVar10 = IVar10 + 1;
                  } while (IVar9 != IVar10);
                  IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                                    (IVar5,&local_2e0,auStack_208,0x10);
                } while (IVar9 != 0);
              }
            }
          }
          else {
            if (*(int *)(lVar6 + 0x20) < 1) {
LAB_0002fb60:
              IVar9 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_ENEMIES__d);
            }
            else {
              lVar13 = 0;
              iVar15 = 0;
              do {
                FUN_0002be08(&local_2f8,lVar6);
                lVar14 = *(long *)((long)local_2f8 + lVar13 * 8);
                local_2f0 = local_2f8;
                operator_delete(local_2f8);
                if ((lVar14 != 0 && lVar14 != lVar7) &&
                   (uVar8 = (*(code *)DAT_00776d20[0x10])(lVar14), (uVar8 & 1) == 0)) {
                  uVar3 = (*(code *)DAT_00776d20[0x11])(lVar14);
                  iVar4 = (*(code *)*DAT_00776d20)(lVar14);
                  uVar1 = 0;
                  if (iVar4 < 1) {
                    uVar1 = uVar3;
                  }
                  if ((uVar1 & 1) == 0) {
                    uVar1 = 0;
                    if (0 < iVar4) {
                      uVar1 = uVar3;
                    }
                    if (uVar1 == 1) {
                      iVar15 = iVar15 + 1;
                    }
                  }
                }
                lVar13 = lVar13 + 1;
              } while (lVar13 < *(int *)(lVar6 + 0x20));
              if (iVar15 < 1) goto LAB_0002fb60;
              IVar9 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_ENEMIES__d__dK_);
            }
            IVar10 = FUN_0002e734();
            if (IVar10 == 0) {
              IVar10 = FUN_0002c604();
            }
            IVar11 = UIFont::systemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0);
            local_218 = *(undefined8 *)PTR__NSFontAttributeName_00068348;
            IStack_210 = IVar11;
            IVar12 = NSDictionary::dictionaryWithObjects_forKeys_count_
                               ((ID)&_OBJC_CLASS___NSDictionary,&IStack_210,&local_218,1);
            NSString::sizeWithAttributes_(IVar9,IVar12);
            dVar2 = (double)CONCAT17(extraout_var_05,
                                     CONCAT16(extraout_var_04,
                                              CONCAT15(extraout_var_03,
                                                       CONCAT14(extraout_var_02,
                                                                CONCAT13(extraout_var_01,
                                                                         CONCAT12(extraout_var_00,
                                                                                  CONCAT11(
                                                  extraout_var,extraout_b0)))))));
            UIApplication::bounds(IVar5);
            dVar17 = dVar2 + 12.0;
            uVar16 = SUB81(((param_3 - dVar2) + -12.0) * 0.5,0);
            if (DAT_00776d70 == 0) {
              IVar12 = _objc_alloc(&_OBJC_CLASS___UIView);
              self = UIView::initWithFrame_
                               (IVar12,uVar16,0x4044000000000000,dVar17,0x4034000000000000);
              IVar12 = DAT_00776d70;
              DAT_00776d70 = self;
              UIView::setUserInteractionEnabled_(self,IVar12,0);
              UIApplication::addSubview_(IVar5,DAT_00776d70);
              FUN_0002c5b4(DAT_00776d70);
            }
            else {
              objc_stub::setFrame_(DAT_00776d70,uVar16,0x4044000000000000,dVar17,0x4034000000000000)
              ;
              IVar5 = objc_stub::subviews(DAT_00776d70);
              objc_stub::makeObjectsPerformSelector_(IVar5,"removeFromSuperview");
            }
            IVar5 = _objc_alloc(&_OBJC_CLASS___UILabel);
            IVar5 = UILabel::initWithFrame_(IVar5,0,0,dVar17,0x4034000000000000);
            UILabel::setText_(IVar5,IVar9);
            UILabel::setTextColor_(IVar5,IVar10);
            UILabel::setFont_(IVar5,IVar11);
            UILabel::setTextAlignment_(IVar5,1);
            IVar9 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
            UILabel::setBackgroundColor_(IVar5,IVar9);
            if (DAT_00774e16 == '\x01') {
              IVar9 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
              _objc_retainAutorelease();
              IVar9 = UIColor::CGColor(IVar9);
              IVar10 = UILabel::layer(IVar5);
              UILabel::setShadowColor_(IVar10,IVar9);
              uVar18 = *(undefined8 *)PTR__CGSizeZero_00068570;
              uVar19 = *(undefined8 *)(PTR__CGSizeZero_00068570 + 8);
              IVar9 = UILabel::layer(IVar5);
              UILabel::setShadowOffset_(IVar9,(char)uVar18,uVar19);
              IVar9 = UILabel::layer(IVar5);
              UILabel::setShadowRadius_(IVar9,0);
              IVar9 = UILabel::layer(IVar5);
              UILabel::setShadowOpacity_(IVar9,0);
            }
            objc_stub::addSubview_(DAT_00776d70,IVar5);
            FUN_0002d568(DAT_00776d70);
          }
        }
      }
    }
    IVar5 = 0;
  }
  else {
    IVar5 = DAT_00776d70;
    if (DAT_00776d70 != 0) {
      objc_stub::removeFromSuperview(DAT_00776d70,param_1[0],param_2._0_8_);
      IVar5 = DAT_00776d70;
      DAT_00776d70 = 0;
      if (*(long *)PTR____stack_chk_guard_00068620 == local_88) {
        return 0;
      }
      goto LAB_0002fe6c;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_88) {
    return IVar5;
  }
LAB_0002fe6c:
  ___stack_chk_fail(IVar5);
}

// ===== FUN_0002ffb8 @ 0002ffb8 =====
long __objc_msgSend_stub FUN_0002ffb8(void...)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ulong uVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  undefined8 self;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 extraout_b0;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 extraout_var_07;
  undefined1 extraout_var_08;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  undefined1 extraout_var_11;
  undefined1 extraout_var_12;
  double dVar16;
  undefined8 local_2c0;
  long lStack_2b8;
  long *local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  long lStack_278;
  long *local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [128];
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  lStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  local_230 = (long *)0x0;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  uStack_210 = 0;
  IVar3 = UIApplication::connectedScenes(IVar2);
  IVar4 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar3,&local_240,auStack_100,0x10);
  if (IVar4 != 0) {
    lVar13 = 0;
    lVar12 = *local_230;
    dVar16 = *(double *)PTR__UIWindowLevelNormal_000683e0;
    do {
      IVar10 = 0;
      lVar14 = lVar13;
      do {
        if (*local_230 != lVar12) {
          _objc_enumerationMutation(IVar3);
        }
        self = *(undefined8 *)(lStack_238 + IVar10 * 8);
        IVar5 = objc_stub::activationState(self);
        lVar13 = lVar14;
        if ((IVar5 == 0) || (IVar5 = objc_stub::activationState(self), IVar5 == 1)) {
          uVar6 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar7 = _objc_opt_isKindOfClass(self,uVar6);
          if ((uVar7 & 1) != 0) {
            lStack_278 = 0;
            local_280 = 0;
            uStack_268 = 0;
            local_270 = (long *)0x0;
            uStack_258 = 0;
            local_260 = 0;
            uStack_248 = 0;
            uStack_250 = 0;
            IVar5 = objc_stub::windows(self);
            IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar5,&local_280,auStack_180,0x10);
            if (IVar8 != 0) {
              lVar15 = *local_270;
              do {
                IVar11 = 0;
                do {
                  if (*local_270 != lVar15) {
                    _objc_enumerationMutation(IVar5);
                  }
                  lVar13 = *(long *)(lStack_278 + IVar11 * 8);
                  bVar1 = FUN_000303d4(lVar13);
                  if ((!bVar1) && (IVar9 = objc_stub::rootViewController(lVar13), IVar9 != 0)) {
                    objc_stub::windowLevel(lVar13);
                    bVar1 = false;
                    if (!NAN((double)CONCAT17(extraout_var_11,
                                              CONCAT16(extraout_var_09,
                                                       CONCAT15(extraout_var_07,
                                                                CONCAT14(extraout_var_05,
                                                                         CONCAT13(extraout_var_03,
                                                                                  CONCAT12(
                                                  extraout_var_01,CONCAT11(extraout_var,extraout_b0)
                                                  ))))))) && !NAN(dVar16)) {
                      bVar1 = (double)CONCAT17(extraout_var_11,
                                               CONCAT16(extraout_var_09,
                                                        CONCAT15(extraout_var_07,
                                                                 CONCAT14(extraout_var_05,
                                                                          CONCAT13(extraout_var_03,
                                                                                   CONCAT12(
                                                  extraout_var_01,CONCAT11(extraout_var,extraout_b0)
                                                  )))))) == dVar16;
                    }
                    if (bVar1) {
                      IVar9 = objc_stub::isKeyWindow(lVar13);
                      if ((IVar9 & 1) != 0) goto LAB_00030300;
                      if (lVar14 == 0) {
                        lVar14 = lVar13;
                      }
                    }
                  }
                  IVar11 = IVar11 + 1;
                } while (IVar8 != IVar11);
                IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar5,&local_280,auStack_180,0x10);
                lVar13 = lVar14;
              } while (IVar8 != 0);
            }
          }
        }
        IVar10 = IVar10 + 1;
        lVar14 = lVar13;
      } while (IVar10 != IVar4);
      IVar4 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_240,auStack_100,0x10);
    } while (IVar4 != 0);
    if (lVar13 != 0) goto LAB_00030300;
  }
  uStack_298 = 0;
  local_2a0 = 0;
  uStack_288 = 0;
  uStack_290 = 0;
  lStack_2b8 = 0;
  local_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = (long *)0x0;
  IVar2 = UIApplication::windows(IVar2);
  IVar3 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar2,&local_2c0,auStack_200,0x10);
  lVar13 = 0;
  if (IVar3 != 0) {
    lVar12 = *local_2b0;
    dVar16 = *(double *)PTR__UIWindowLevelNormal_000683e0;
    do {
      IVar4 = 0;
      lVar14 = lVar13;
      do {
        if (*local_2b0 != lVar12) {
          _objc_enumerationMutation(IVar2);
        }
        lVar13 = *(long *)(lStack_2b8 + IVar4 * 8);
        bVar1 = FUN_000303d4(lVar13);
        if ((!bVar1) && (IVar10 = objc_stub::rootViewController(lVar13), IVar10 != 0)) {
          objc_stub::windowLevel(lVar13);
          bVar1 = false;
          if (!NAN((double)CONCAT17(extraout_var_12,
                                    CONCAT16(extraout_var_10,
                                             CONCAT15(extraout_var_08,
                                                      CONCAT14(extraout_var_06,
                                                               CONCAT13(extraout_var_04,
                                                                        CONCAT12(extraout_var_02,
                                                                                 CONCAT11(
                                                  extraout_var_00,extraout_b0_00)))))))) &&
              !NAN(dVar16)) {
            bVar1 = (double)CONCAT17(extraout_var_12,
                                     CONCAT16(extraout_var_10,
                                              CONCAT15(extraout_var_08,
                                                       CONCAT14(extraout_var_06,
                                                                CONCAT13(extraout_var_04,
                                                                         CONCAT12(extraout_var_02,
                                                                                  CONCAT11(
                                                  extraout_var_00,extraout_b0_00))))))) == dVar16;
          }
          if (bVar1) {
            IVar10 = objc_stub::isKeyWindow(lVar13);
            if ((IVar10 & 1) != 0) goto LAB_00030300;
            if (lVar14 == 0) {
              lVar14 = lVar13;
            }
          }
        }
        lVar13 = lVar14;
        IVar4 = IVar4 + 1;
        lVar14 = lVar13;
      } while (IVar3 != IVar4);
      IVar3 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_2c0,auStack_200,0x10);
    } while (IVar3 != 0);
  }
LAB_00030300:
  if (*(long *)PTR____stack_chk_guard_00068620 != local_80) {
    ___stack_chk_fail(0);
  }
  return lVar13;
}

// ===== FUN_000303d4 @ 000303d4 =====
bool FUN_000303d4(long param_1)

{
  ID IVar1;
  bool bVar2;
  double extraout_d0;
  double extraout_d0_00;
  
  if (((param_1 == 0) || (IVar1 = objc_stub::isHidden(param_1), (IVar1 & 1) != 0)) ||
     (objc_stub::alpha(param_1), extraout_d0 < 0.02)) {
    bVar2 = true;
  }
  else {
    objc_stub::windowLevel(param_1);
    bVar2 = *(double *)PTR__UIWindowLevelNormal_000683e0 < extraout_d0_00;
  }
  return bVar2;
}

// ===== FUN_00030458 @ 00030458 =====
undefined8 FUN_00030458(void)

{
  return 1;
}

// ===== FUN_000304f0 @ 000304f0 =====
uint FUN_000304f0(undefined8 param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar2 = _objc_opt_isKindOfClass(param_1,uVar1);
  if ((uVar2 & 1) != 0) {
    IVar3 = NSCharacterSet::whitespaceAndNewlineCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    IVar3 = objc_stub::stringByTrimmingCharactersInSet_(param_1,IVar3);
    IVar4 = objc_stub::length(IVar3);
    if ((IVar4 != 0) && (IVar4 = objc_stub::isEqualToString_(IVar3,&cf_0), (IVar4 & 1) == 0)) {
      if ((DAT_00776119 & 1) == 0) {
        DAT_00776114 = 0x6c6c756e;
        DAT_00776118 = 0;
        DAT_00776119 = 1;
      }
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776114);
      IVar4 = objc_stub::caseInsensitiveCompare_(IVar3,IVar4);
      if (IVar4 != 0) {
        if ((DAT_00776120 & 1) == 0) {
          DAT_0077611c = 0x6c696e;
          DAT_00776120 = 1;
        }
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_0077611c);
        IVar4 = objc_stub::caseInsensitiveCompare_(IVar3,IVar4);
        if (IVar4 != 0) {
          IVar3 = objc_stub::isEqualToString_(IVar3,&cf__null_);
          return (uint)IVar3 ^ 1;
        }
      }
    }
  }
  return 0;
}

// ===== cj002bcjhbcj::initWithTitle:color: @ 000306c4 =====
/* Function Stack Size: 0x20 bytes */

ID cj002bcjhbcj::initWithTitle_color_
             (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ID self;
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_d8;
  class_t *pcStack_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  pcStack_d0 = &objc::class_t::cj002bcjhbcj;
  local_d8 = param_1;
  self = UIControl::initWithFrame_
                   ((ID)&local_d8,"initWithFrame:",*(undefined8 *)PTR__CGRectZero_00068568,
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
  if (self != 0) {
    FUN_0004a35c(0x4039000000000000,self);
    UIControl::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
    uVar1 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar6 = (long)_titleLabel;
    uVar4 = *(undefined8 *)(self + lVar6);
    *(undefined8 *)(self + lVar6) = uVar1;
    objc_stub::setText_(*(undefined8 *)(self + lVar6),uVar4,param_3);
    IVar2 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x402c000000000000,
                       *(undefined8 *)PTR__UIFontWeightSemibold_000683a0);
    objc_stub::setFont_(*(undefined8 *)(self + lVar6),IVar2);
    IVar2 = FUN_0004a2a8();
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar6),IVar2);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar6),0);
    UIControl::addSubview_(self,*(undefined8 *)(self + lVar6));
    uVar1 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    lVar7 = (long)_swatchView;
    uVar4 = *(undefined8 *)(self + lVar7);
    *(undefined8 *)(self + lVar7) = uVar1;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar7),uVar4,0);
    IVar2 = objc_stub::layer(*(undefined8 *)(self + lVar7));
    objc_stub::setCornerRadius_(IVar2,0x402c000000000000);
    objc_stub::setClipsToBounds_(*(undefined8 *)(self + lVar7),1);
    IVar2 = objc_stub::layer(*(undefined8 *)(self + lVar7));
    objc_stub::setBorderWidth_(IVar2,0x3ff0000000000000);
    IVar2 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fd0000000000000);
    _objc_retainAutorelease();
    IVar2 = UIColor::CGColor(IVar2);
    IVar3 = objc_stub::layer(*(undefined8 *)(self + lVar7));
    objc_stub::setBorderColor_(IVar3,IVar2);
    UIControl::cj107bcjhbcj_(self,param_4);
    UIControl::addSubview_(self,*(undefined8 *)(self + lVar7));
    uVar1 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar5 = (long)_hintLabel;
    uVar4 = *(undefined8 *)(self + lVar5);
    *(undefined8 *)(self + lVar5) = uVar1;
    objc_stub::setText_(*(undefined8 *)(self + lVar5),uVar4,&cf__);
    IVar2 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x4028000000000000,
                       *(undefined8 *)PTR__UIFontWeightMedium_00068390);
    objc_stub::setFont_(*(undefined8 *)(self + lVar5),IVar2);
    uVar1 = FUN_0004a2c0();
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar5),uVar1);
    objc_stub::setTextAlignment_(*(undefined8 *)(self + lVar5),2);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar5),0);
    UIControl::addSubview_(self,*(undefined8 *)(self + lVar5));
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar6));
    UIControl::leadingAnchor(self);
    local_c8 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4028000000000000);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar6));
    UIControl::centerYAnchor(self);
    local_c0 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar6));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar7));
    local_b8 = objc_stub::constraintLessThanOrEqualToAnchor_constant_(IVar2,0xc020000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar7));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar5));
    local_b0 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc024000000000000);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar7));
    UIControl::centerYAnchor(self);
    local_a8 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar7));
    local_a0 = objc_stub::constraintEqualToConstant_(IVar2,0x403c000000000000);
    IVar2 = objc_stub::heightAnchor(*(undefined8 *)(self + lVar7));
    local_98 = objc_stub::constraintEqualToConstant_(IVar2,0x403c000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar5));
    UIControl::trailingAnchor(self);
    local_90 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc028000000000000);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar5));
    IVar3 = UIControl::centerYAnchor(self);
    local_88 = objc_stub::constraintEqualToAnchor_(IVar2,IVar3);
    IVar2 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar5));
    local_80 = objc_stub::constraintGreaterThanOrEqualToConstant_(IVar2,0x4028000000000000);
    IVar2 = UIControl::heightAnchor(self);
    local_78 = UIControl::constraintEqualToConstant_(IVar2,0x4049000000000000);
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_c8,0xb);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar2);
    UIControl::addTarget_action_forControlEvents_(self,self,"tapped",0x40);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== cj002bcjhbcj::cj107bcjhbcj: @ 0003103c =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj002bcjhbcj::cj107bcjhbcj_(long param_1,undefined8 param_2,ID param_3)

{
  if (param_3 == 0) {
    param_3 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  }
  objc_stub::setBackgroundColor_(*(undefined8 *)(param_1 + _swatchView),param_3);
  return 0;
}

// ===== cj002bcjhbcj::setHighlighted: @ 000310d8 =====
/* Function Stack Size: 0x14 bytes */

void cj002bcjhbcj::setHighlighted_(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::cj002bcjhbcj;
  local_30 = param_1;
  UIControl::setHighlighted_((ID)&local_30,"setHighlighted:");
  uVar1 = 0x3fe70a3d70a3d70a;
  if (param_3 == 0) {
    uVar1 = 0x3ff0000000000000;
  }
  objc_stub::setAlpha_(param_1,uVar1);
  return;
}

// ===== cj002bcjhbcj::tapped @ 00031138 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj002bcjhbcj::tapped(ID param_1)

{
  ID IVar1;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIImpactFeedbackGenerator);
  IVar1 = UIImpactFeedbackGenerator::initWithStyle_(IVar1,0);
  UIImpactFeedbackGenerator::impactOccurred(IVar1);
  IVar1 = cj200bcjhbcj(param_1);
  if (IVar1 != 0) {
    IVar1 = cj200bcjhbcj(param_1);
    (**(code **)(IVar1 + 0x10))();
  }
  return 0;
}

// ===== cj002bcjhbcj::titleLabel @ 000311d8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj002bcjhbcj::titleLabel(long param_1)

{
  return *(undefined8 *)(param_1 + _titleLabel);
}

// ===== cj002bcjhbcj::setTitleLabel: @ 000311e8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj002bcjhbcj::setTitleLabel_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _titleLabel) = param_3;
  return 0;
}

// ===== cj002bcjhbcj::swatchView @ 00031224 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj002bcjhbcj::swatchView(long param_1)

{
  return *(undefined8 *)(param_1 + _swatchView);
}

// ===== cj002bcjhbcj::setSwatchView: @ 00031234 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj002bcjhbcj::setSwatchView_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _swatchView) = param_3;
  return 0;
}

// ===== cj002bcjhbcj::hintLabel @ 00031270 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj002bcjhbcj::hintLabel(long param_1)

{
  return *(undefined8 *)(param_1 + _hintLabel);
}

// ===== cj002bcjhbcj::setHintLabel: @ 00031280 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj002bcjhbcj::setHintLabel_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _hintLabel) = param_3;
  return 0;
}

// ===== cj002bcjhbcj::cj200bcjhbcj @ 000312bc =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj002bcjhbcj::cj200bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj200bcjhbcj);
}

// ===== cj002bcjhbcj::setCj200bcjhbcj: @ 000312cc =====
/* Function Stack Size: 0x18 bytes */

void cj002bcjhbcj::setCj200bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj200bcjhbcj) = param_3;
  return;
}

// ===== cj002bcjhbcj::.cxx_destruct @ 000312d8 =====
/* Function Stack Size: 0x10 bytes */

void cj002bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _cj200bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _hintLabel) = 0;
  *(undefined8 *)(param_1 + _swatchView) = 0;
  *(undefined8 *)(param_1 + _titleLabel) = 0;
  return;
}

// ===== cj003bcjhbcj::cj108bcjhbcj: @ 00031340 =====
/* Function Stack Size: 0x18 bytes */

ID cj003bcjhbcj::cj108bcjhbcj_(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ID self;
  undefined8 uVar1;
  ID IVar2;
  
  self = _objc_alloc_init(&_OBJC_CLASS___UISlider);
  UISlider::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
  UISlider::setMinimumValue_(self,0);
  UISlider::setMaximumValue_(self,0x437f0000);
  UISlider::setContinuous_(self,1);
  UISlider::setExclusiveTouch_(self,1);
  UISlider::setMinimumTrackTintColor_(self,param_3);
  uVar1 = FUN_0004a338();
  UISlider::setMaximumTrackTintColor_(self,uVar1);
  IVar2 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  UISlider::setThumbTintColor_(self,IVar2);
  uVar1 = FUN_0004a4e0();
  UISlider::setThumbImage_forState_(self,uVar1,0);
  UISlider::addTarget_action_forControlEvents_(self,param_1,"cj111bcjhbcj",0x1000);
  return self;
}

// ===== cj003bcjhbcj::cj109bcjhbcj @ 00031480 =====
/* Function Stack Size: 0x10 bytes */

ID cj003bcjhbcj::cj109bcjhbcj(void)

{
  ID self;
  ID IVar1;
  
  self = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  UILabel::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
  IVar1 = UIFont::monospacedDigitSystemFontOfSize_weight_
                    ((ID)&_OBJC_CLASS___UIFont,0x4028000000000000,
                     *(undefined8 *)PTR__UIFontWeightBold_00068388);
  UILabel::setFont_(self,IVar1);
  IVar1 = FUN_0004a2a8();
  UILabel::setTextColor_(self,IVar1);
  UILabel::setTextAlignment_(self,2);
  return self;
}

// ===== cj003bcjhbcj::initWithTitle:color: @ 0003153c =====
/* Function Stack Size: 0x20 bytes */

ID cj003bcjhbcj::initWithTitle_color_
             (undefined8 param_1,undefined8 param_2,cfstringStruct *param_3,undefined8 param_4)

{
  bool bVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  cfstringStruct *pcVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  ID IVar12;
  ID self_00;
  ID self_01;
  ID IVar13;
  ID IVar14;
  ID IVar15;
  bool bVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 *local_270;
  long local_268;
  undefined8 local_258;
  class_t *local_250;
  ID local_248;
  ID local_240;
  ID local_238;
  ID local_230;
  ID local_228;
  ID local_220;
  ID local_218;
  ID local_210;
  ID local_208;
  ID local_200;
  ID local_1f8;
  ID local_1f0;
  ID local_1e8;
  ID local_1e0;
  ID local_1d8;
  ID local_1d0;
  ID local_1c8;
  ID local_1c0;
  ID local_1b8;
  ID local_1b0;
  ID local_1a8;
  ID local_1a0;
  ID local_198;
  ID local_190;
  ID local_188;
  ID local_180;
  ID local_178;
  ID local_170;
  ID local_168;
  ID local_160;
  ID local_158;
  ID local_150;
  ID local_148;
  ID local_140;
  ID local_138;
  ID local_130;
  ID local_128;
  ID local_120;
  ID local_118;
  ID local_110;
  ID local_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  ID local_e0;
  ID local_d8;
  ID local_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  local_250 = &objc::class_t::cj003bcjhbcj;
  local_258 = param_1;
  self = UIView::initWithFrame_
                   ((ID)&local_258,"initWithFrame:",*(undefined8 *)PTR__CGRectZero_00068568,
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
  if (self != 0) {
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
    IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    UIView::setBackgroundColor_(self,IVar2);
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(IVar2,0);
    IVar3 = UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0,0x3fe199999999999a);
    UIView::setBackgroundColor_(IVar2,IVar3);
    UIView::addSubview_(self,IVar2);
    IVar3 = _objc_alloc(&_OBJC_CLASS___UITapGestureRecognizer);
    IVar3 = UITapGestureRecognizer::initWithTarget_action_(IVar3,self,"cj115bcjhbcj");
    UITapGestureRecognizer::setCancelsTouchesInView_(IVar3,0);
    UIView::addGestureRecognizer_(IVar2,IVar3);
    IVar3 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(IVar3,0);
    FUN_0004a35c(0x4032000000000000,IVar3);
    IVar4 = UIColor::colorWithRed_green_blue_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3fb1eb851eb851ec,0x3fb1eb851eb851ec,
                       0x3fb1eb851eb851ec,0x3ff0000000000000);
    UIView::setBackgroundColor_(IVar3,IVar4);
    UIView::addSubview_(self,IVar3);
    IVar4 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    UILabel::setTranslatesAutoresizingMaskIntoConstraints_(IVar4,0);
    IVar5 = objc_stub::length(param_3);
    if (IVar5 == 0) {
      param_3 = FUN_00049adc(0x25);
    }
    UILabel::setText_(IVar4,param_3);
    uVar26 = *(undefined8 *)PTR__UIFontWeightBold_00068388;
    IVar5 = UIFont::systemFontOfSize_weight_((ID)&_OBJC_CLASS___UIFont,0x402e000000000000,uVar26);
    UILabel::setFont_(IVar4,IVar5);
    IVar5 = FUN_0004a2a8();
    UILabel::setTextColor_(IVar4,IVar5);
    UIView::addSubview_(IVar3,IVar4);
    IVar5 = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,1);
    UIButton::setTranslatesAutoresizingMaskIntoConstraints_(IVar5,0);
    pcVar6 = FUN_00049adc(0x24);
    UIButton::setTitle_forState_(IVar5,pcVar6,0);
    IVar7 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    UIButton::setTitleColor_forState_(IVar5,IVar7,0);
    IVar7 = UIFont::systemFontOfSize_weight_((ID)&_OBJC_CLASS___UIFont,0x402a000000000000,uVar26);
    IVar8 = UIButton::titleLabel(IVar5);
    UIButton::setFont_(IVar8,IVar7);
    uVar26 = FUN_0004a2d8();
    UIButton::setBackgroundColor_(IVar5,uVar26);
    IVar7 = UIButton::layer(IVar5);
    UIButton::setCornerRadius_(IVar7,0x402c000000000000);
    UIButton::addTarget_action_forControlEvents_(IVar5,self,"cj115bcjhbcj",0x40);
    UIView::addSubview_(IVar3,IVar5);
    uVar26 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    lVar17 = (long)_preview;
    *(undefined8 *)(self + lVar17) = uVar26;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar17),0);
    IVar7 = objc_stub::layer(*(undefined8 *)(self + lVar17));
    objc_stub::setCornerRadius_(IVar7,0x4032000000000000);
    objc_stub::setClipsToBounds_(*(undefined8 *)(self + lVar17),1);
    IVar7 = objc_stub::layer(*(undefined8 *)(self + lVar17));
    objc_stub::setBorderWidth_(IVar7,0x3ff0000000000000);
    IVar7 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fcc28f5c28f5c29);
    _objc_retainAutorelease();
    IVar7 = UIColor::CGColor(IVar7);
    IVar8 = objc_stub::layer(*(undefined8 *)(self + lVar17));
    objc_stub::setBorderColor_(IVar8,IVar7);
    UIView::addSubview_(IVar3,*(undefined8 *)(self + lVar17));
    uVar26 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar18 = (long)_hexLabel;
    *(undefined8 *)(self + lVar18) = uVar26;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar18),0);
    IVar7 = UIFont::monospacedDigitSystemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x402a000000000000,
                       *(undefined8 *)PTR__UIFontWeightSemibold_000683a0);
    objc_stub::setFont_(*(undefined8 *)(self + lVar18),IVar7);
    uVar26 = FUN_0004a2c0();
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar18),uVar26);
    UIView::addSubview_(IVar3,*(undefined8 *)(self + lVar18));
    if ((DAT_00776123 & 1) == 0) {
      DAT_00776121 = 0x52;
      DAT_00776123 = 1;
    }
    IVar7 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776121);
    IVar7 = UIView::cj110bcjhbcj_(self,IVar7);
    if ((DAT_00776126 & 1) == 0) {
      DAT_00776124 = 0x47;
      DAT_00776126 = 1;
    }
    IVar8 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776124);
    IVar8 = UIView::cj110bcjhbcj_(self,IVar8);
    if ((DAT_00776129 & 1) == 0) {
      DAT_00776127 = 0x42;
      DAT_00776129 = 1;
    }
    IVar9 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776127);
    IVar9 = UIView::cj110bcjhbcj_(self,IVar9);
    UIView::addSubview_(IVar3,IVar7);
    UIView::addSubview_(IVar3,IVar8);
    UIView::addSubview_(IVar3,IVar9);
    IVar10 = UIColor::colorWithRed_green_blue_alpha_
                       ((ID)&_OBJC_CLASS___UIColor,0x3fed70a3d70a3d71,0x3fd1eb851eb851ec,
                        0x3fd1eb851eb851ec,0x3ff0000000000000);
    IVar10 = UIView::cj108bcjhbcj_(self,IVar10);
    lVar19 = (long)_rSlider;
    *(ID *)(self + lVar19) = IVar10;
    IVar10 = UIColor::colorWithRed_green_blue_alpha_
                       ((ID)&_OBJC_CLASS___UIColor,0x3fd1eb851eb851ec,0x3fea3d70a3d70a3d,
                        0x3fd851eb851eb852,0x3ff0000000000000);
    IVar10 = UIView::cj108bcjhbcj_(self,IVar10);
    lVar20 = (long)_gSlider;
    *(ID *)(self + lVar20) = IVar10;
    IVar10 = UIColor::colorWithRed_green_blue_alpha_
                       ((ID)&_OBJC_CLASS___UIColor,0x3fd3333333333333,0x3fe0a3d70a3d70a4,
                        0x3ff0000000000000,0x3ff0000000000000);
    IVar10 = UIView::cj108bcjhbcj_(self,IVar10);
    lVar21 = (long)_bSlider;
    *(ID *)(self + lVar21) = IVar10;
    UIView::addSubview_(IVar3,*(undefined8 *)(self + lVar19));
    UIView::addSubview_(IVar3,*(undefined8 *)(self + lVar20));
    UIView::addSubview_(IVar3,*(undefined8 *)(self + lVar21));
    IVar10 = UIView::cj109bcjhbcj(self);
    lVar22 = (long)_rValue;
    uVar26 = *(undefined8 *)(self + lVar22);
    *(ID *)(self + lVar22) = IVar10;
    IVar10 = UIView::cj109bcjhbcj(self,uVar26);
    lVar23 = (long)_gValue;
    uVar26 = *(undefined8 *)(self + lVar23);
    *(ID *)(self + lVar23) = IVar10;
    IVar10 = UIView::cj109bcjhbcj(self,uVar26);
    lVar24 = (long)_bValue;
    *(ID *)(self + lVar24) = IVar10;
    UIView::addSubview_(IVar3,*(undefined8 *)(self + lVar22));
    UIView::addSubview_(IVar3,*(undefined8 *)(self + lVar23));
    UIView::addSubview_(IVar3,*(undefined8 *)(self + lVar24));
    IVar10 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
    UIStackView::setAxis_(IVar10,1);
    UIStackView::setSpacing_(IVar10,0x4020000000000000);
    UIStackView::setAlignment_(IVar10,0);
    UIStackView::setTranslatesAutoresizingMaskIntoConstraints_(IVar10,0);
    UIView::addSubview_(IVar3,IVar10);
    IVar11 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    lVar25 = 0;
    bVar1 = true;
    do {
      bVar16 = bVar1;
      IVar12 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
      UIStackView::setAxis_(IVar12,0);
      UIStackView::setSpacing_(IVar12,0x4020000000000000);
      UIStackView::setDistribution_(IVar12,1);
      UIStackView::setAlignment_(IVar12,3);
      local_268 = lVar25 + 4000;
      local_270 = &DAT_00064ec8 + lVar25 * 3;
      lVar25 = 6;
      do {
        self_00 = _objc_alloc_init(&_OBJC_CLASS___UIView);
        UIView::setTranslatesAutoresizingMaskIntoConstraints_(self_00,0);
        self_01 = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,0);
        UIButton::setTranslatesAutoresizingMaskIntoConstraints_(self_01,0);
        UIButton::setTag_(self_01,local_268);
        IVar13 = UIColor::colorWithRed_green_blue_alpha_
                           ((ID)&_OBJC_CLASS___UIColor,local_270[-1],*local_270,local_270[1],
                            0x3ff0000000000000);
        UIButton::setBackgroundColor_(self_01,IVar13);
        IVar13 = UIButton::layer(self_01);
        UIButton::setCornerRadius_(IVar13,0x402a000000000000);
        UIButton::setClipsToBounds_(self_01,1);
        IVar13 = UIButton::layer(self_01);
        UIButton::setBorderWidth_(IVar13,0x3ff0000000000000);
        IVar13 = UIColor::colorWithWhite_alpha_
                           ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fd1eb851eb851ec);
        _objc_retainAutorelease();
        IVar13 = UIColor::CGColor(IVar13);
        IVar14 = UIButton::layer(self_01);
        UIButton::setBorderColor_(IVar14,IVar13);
        UIButton::addTarget_action_forControlEvents_(self_01,self,"cj114bcjhbcj:",0x40);
        UIView::addSubview_(self_00,self_01);
        IVar13 = UIButton::widthAnchor(self_01);
        local_a8 = UIButton::constraintEqualToConstant_(IVar13,0x403a000000000000);
        IVar14 = UIButton::heightAnchor(self_01);
        local_a0 = UIButton::constraintEqualToConstant_(IVar14,0x403a000000000000);
        IVar14 = UIButton::centerXAnchor(self_01);
        IVar15 = UIView::centerXAnchor(self_00);
        local_98 = UIButton::constraintEqualToAnchor_(IVar14,IVar15);
        IVar14 = UIButton::centerYAnchor(self_01);
        IVar15 = UIView::centerYAnchor(self_00);
        local_90 = UIButton::constraintEqualToAnchor_(IVar14,IVar15);
        IVar14 = UIView::heightAnchor(self_00);
        local_88 = UIView::constraintEqualToConstant_(IVar14,0x403a000000000000);
        IVar14 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a8,5);
        NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar14);
        UIStackView::addArrangedSubview_(IVar12,IVar13,self_00);
        NSMutableArray::addObject_(IVar11,self_01);
        local_268 = local_268 + 1;
        local_270 = local_270 + 3;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
      UIStackView::addArrangedSubview_(IVar10,IVar12);
      lVar25 = 6;
      bVar1 = false;
    } while (bVar16);
    IVar11 = NSMutableArray::copy(IVar11);
    *(ID *)(self + (long)_swatches) = IVar11;
    IVar11 = UIView::topAnchor(IVar2);
    UIView::topAnchor(self);
    local_248 = UIView::constraintEqualToAnchor_(IVar11);
    IVar12 = UIView::leadingAnchor(IVar2);
    UIView::leadingAnchor(self);
    local_240 = UIView::constraintEqualToAnchor_(IVar12);
    IVar12 = UIView::trailingAnchor(IVar2);
    UIView::trailingAnchor(self);
    local_238 = UIView::constraintEqualToAnchor_(IVar12);
    IVar2 = UIView::bottomAnchor(IVar2);
    UIView::bottomAnchor(self);
    local_230 = UIView::constraintEqualToAnchor_(IVar2);
    IVar2 = UIView::leadingAnchor(IVar3);
    UIView::leadingAnchor(self);
    local_228 = UIView::constraintEqualToAnchor_constant_(IVar2,0x4028000000000000);
    IVar2 = UIView::trailingAnchor(IVar3);
    UIView::trailingAnchor(self);
    local_220 = UIView::constraintEqualToAnchor_constant_(IVar2,0xc028000000000000);
    IVar2 = UIView::centerYAnchor(IVar3);
    UIView::centerYAnchor(self);
    local_218 = UIView::constraintEqualToAnchor_(IVar2);
    IVar2 = UILabel::leadingAnchor(IVar4);
    UIView::leadingAnchor(IVar3);
    local_210 = UILabel::constraintEqualToAnchor_constant_(IVar2,0x402c000000000000);
    IVar2 = UILabel::topAnchor(IVar4);
    UIView::topAnchor(IVar3);
    local_208 = UILabel::constraintEqualToAnchor_constant_(IVar2,0x4028000000000000);
    IVar2 = UILabel::trailingAnchor(IVar4);
    UIButton::leadingAnchor(IVar5);
    local_200 = UILabel::constraintLessThanOrEqualToAnchor_constant_(IVar2,0xc020000000000000);
    IVar2 = UIButton::trailingAnchor(IVar5);
    UIView::trailingAnchor(IVar3);
    local_1f8 = UIButton::constraintEqualToAnchor_constant_(IVar2,0xc028000000000000);
    IVar2 = UIButton::centerYAnchor(IVar5);
    UILabel::centerYAnchor(IVar4);
    local_1f0 = UIButton::constraintEqualToAnchor_(IVar2);
    IVar2 = UIButton::widthAnchor(IVar5);
    local_1e8 = UIButton::constraintEqualToConstant_(IVar2,0x4050000000000000);
    IVar2 = UIButton::heightAnchor(IVar5);
    local_1e0 = UIButton::constraintEqualToConstant_(IVar2,0x403c000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar17));
    UIView::leadingAnchor(IVar3);
    local_1d8 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x402c000000000000);
    IVar2 = objc_stub::topAnchor(*(undefined8 *)(self + lVar17));
    UILabel::bottomAnchor(IVar4);
    local_1d0 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4028000000000000);
    IVar2 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar17));
    local_1c8 = objc_stub::constraintEqualToConstant_(IVar2,0x4042000000000000);
    IVar2 = objc_stub::heightAnchor(*(undefined8 *)(self + lVar17));
    local_1c0 = objc_stub::constraintEqualToConstant_(IVar2,0x4042000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar18));
    objc_stub::trailingAnchor(*(undefined8 *)(self + lVar17));
    local_1b8 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4024000000000000);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar18));
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar17));
    local_1b0 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar18));
    UIView::trailingAnchor(IVar3);
    local_1a8 = objc_stub::constraintLessThanOrEqualToAnchor_constant_(IVar2,0xc02c000000000000);
    IVar2 = UIStackView::leadingAnchor(IVar10);
    UIView::leadingAnchor(IVar3);
    local_1a0 = UIStackView::constraintEqualToAnchor_constant_(IVar2,0x402c000000000000);
    IVar2 = UIStackView::trailingAnchor(IVar10);
    UIView::trailingAnchor(IVar3);
    local_198 = UIStackView::constraintEqualToAnchor_constant_(IVar2,0xc02c000000000000);
    IVar2 = UIStackView::topAnchor(IVar10);
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar17));
    local_190 = UIStackView::constraintEqualToAnchor_constant_(IVar2,0x4028000000000000);
    IVar2 = UIView::leadingAnchor(IVar7);
    UIView::leadingAnchor(IVar3);
    local_188 = UIView::constraintEqualToAnchor_constant_(IVar2,0x402c000000000000);
    IVar2 = UIView::centerYAnchor(IVar7);
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar19));
    local_180 = UIView::constraintEqualToAnchor_(IVar2);
    IVar2 = UIView::widthAnchor(IVar7);
    local_178 = UIView::constraintEqualToConstant_(IVar2,0x402c000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar19));
    UIView::trailingAnchor(IVar7);
    local_170 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4018000000000000);
    IVar2 = objc_stub::topAnchor(*(undefined8 *)(self + lVar19));
    UIStackView::bottomAnchor(IVar10);
    local_168 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4028000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar19));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar22));
    local_160 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc018000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar22));
    UIView::trailingAnchor(IVar3);
    local_158 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc028000000000000);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar22));
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar19));
    local_150 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar22));
    local_148 = objc_stub::constraintEqualToConstant_(IVar2,0x4041000000000000);
    IVar2 = UIView::leadingAnchor(IVar8);
    UIView::leadingAnchor(IVar3);
    local_140 = UIView::constraintEqualToAnchor_constant_(IVar2,0x402c000000000000);
    IVar2 = UIView::centerYAnchor(IVar8);
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar20));
    local_138 = UIView::constraintEqualToAnchor_(IVar2);
    IVar2 = UIView::widthAnchor(IVar8);
    local_130 = UIView::constraintEqualToConstant_(IVar2,0x402c000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar20));
    UIView::trailingAnchor(IVar8);
    local_128 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4018000000000000);
    IVar2 = objc_stub::topAnchor(*(undefined8 *)(self + lVar20));
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar19));
    local_120 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4010000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar20));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar23));
    local_118 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc018000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar23));
    UIView::trailingAnchor(IVar3);
    local_110 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc028000000000000);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar23));
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar20));
    local_108 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar23));
    local_100 = objc_stub::constraintEqualToConstant_(IVar2,0x4041000000000000);
    IVar2 = UIView::leadingAnchor(IVar9);
    UIView::leadingAnchor(IVar3);
    local_f8 = UIView::constraintEqualToAnchor_constant_(IVar2,0x402c000000000000);
    IVar2 = UIView::centerYAnchor(IVar9);
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar21));
    local_f0 = UIView::constraintEqualToAnchor_(IVar2);
    IVar2 = UIView::widthAnchor(IVar9);
    local_e8 = UIView::constraintEqualToConstant_(IVar2,0x402c000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar21));
    UIView::trailingAnchor(IVar9);
    local_e0 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4018000000000000);
    IVar2 = objc_stub::topAnchor(*(undefined8 *)(self + lVar21));
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar20));
    local_d8 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4010000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar21));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar24));
    local_d0 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc018000000000000);
    IVar2 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar21));
    UIView::bottomAnchor(IVar3);
    local_c8 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc02c000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar24));
    IVar3 = UIView::trailingAnchor(IVar3);
    local_c0 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc028000000000000,IVar3);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar24));
    IVar3 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar21));
    local_b8 = objc_stub::constraintEqualToAnchor_(IVar2,IVar3);
    IVar2 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar24));
    local_b0 = objc_stub::constraintEqualToConstant_(IVar2,0x4041000000000000);
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_248,0x34);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar2);
    UIView::applyColor_notify_(self,IVar11,param_4,0);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== cj003bcjhbcj::cj110bcjhbcj: @ 00034208 =====
/* Function Stack Size: 0x18 bytes */

ID cj003bcjhbcj::cj110bcjhbcj_(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  
  self = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  UILabel::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
  UILabel::setText_(self,param_3);
  IVar1 = UIFont::systemFontOfSize_weight_
                    ((ID)&_OBJC_CLASS___UIFont,0x4028000000000000,
                     *(undefined8 *)PTR__UIFontWeightBold_00068388);
  UILabel::setFont_(self,IVar1);
  uVar2 = FUN_0004a2c0();
  UILabel::setTextColor_(self,uVar2);
  return self;
}

// ===== cj003bcjhbcj::applyColor:notify: @ 000342e4 =====
/* Function Stack Size: 0x1c bytes */

undefined8 cj003bcjhbcj::applyColor_notify_(ID param_1,undefined8 param_2,long param_3,bool param_4)

{
  undefined8 uStack_50;
  double local_48;
  double local_40;
  double local_38;
  
  FUN_000343c4(param_3,&local_38,&local_40,&local_48,&uStack_50);
  objc_stub::setValue_
            (*(undefined8 *)(param_1 + (long)_rSlider),(ulong)(uint)(float)(long)(local_38 * 255.0))
  ;
  objc_stub::setValue_
            (*(undefined8 *)(param_1 + (long)_gSlider),(ulong)(uint)(float)(long)(local_40 * 255.0))
  ;
  objc_stub::setValue_
            (*(undefined8 *)(param_1 + (long)_bSlider),(ulong)(uint)(float)(long)(local_48 * 255.0))
  ;
  cj112bcjhbcj_(param_1,param_4);
  return 0;
}

// ===== FUN_000343c4 @ 000343c4 =====
undefined8
FUN_000343c4(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  ID IVar1;
  undefined8 self;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  local_60 = 0x3ff0000000000000;
  local_58 = 0x3ff0000000000000;
  local_70 = 0x3ff0000000000000;
  local_68 = 0x3ff0000000000000;
  if ((param_1 != 0) &&
     (IVar1 = objc_stub::getRed_green_blue_alpha_(param_1,&local_58,&local_60,&local_68,&local_70),
     (IVar1 & 1) == 0)) {
    local_78 = 0x3ff0000000000000;
    IVar1 = objc_stub::getWhite_alpha_(param_1,&local_78,&local_70);
    if ((int)IVar1 == 0) {
      self = _objc_retainAutorelease(param_1);
      IVar1 = objc_stub::CGColor(self);
      if (((IVar1 != 0) && (uVar2 = _CGColorGetNumberOfComponents(IVar1), 2 < uVar2)) &&
         (puVar3 = (undefined8 *)_CGColorGetComponents(IVar1), puVar3 != (undefined8 *)0x0)) {
        local_58 = *puVar3;
        local_60 = puVar3[1];
        local_68 = puVar3[2];
        local_70 = 0x3ff0000000000000;
        if (uVar2 != 3) {
          local_70 = puVar3[3];
        }
      }
    }
    else {
      local_68 = local_78;
      local_60 = local_78;
      local_58 = local_78;
    }
  }
  *param_2 = local_58;
  *param_3 = local_60;
  *param_4 = local_68;
  *param_5 = local_70;
  return 0;
}

// ===== cj003bcjhbcj::cj111bcjhbcj @ 00034500 =====
/* Function Stack Size: 0x10 bytes */

void cj003bcjhbcj::cj111bcjhbcj(ID param_1)

{
  cj112bcjhbcj_(param_1,1);
  return;
}

// ===== cj003bcjhbcj::cj112bcjhbcj: @ 00034508 =====
/* Function Stack Size: 0x14 bytes */

undefined8 cj003bcjhbcj::cj112bcjhbcj_(ID param_1,undefined8 param_2,int param_3)

{
  ID IVar1;
  ID IVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  lVar5 = (long)_rSlider;
  objc_stub::value(*(undefined8 *)(param_1 + lVar5));
  lVar4 = (long)_gSlider;
  objc_stub::value(*(undefined8 *)(param_1 + lVar4));
  lVar3 = (long)_bSlider;
  objc_stub::value(*(undefined8 *)(param_1 + lVar3));
  dVar6 = 1.0;
  if ((double)extraout_s0 / 255.0 <= 1.0) {
    dVar6 = (double)extraout_s0 / 255.0;
  }
  dVar7 = 0.0;
  if (0.0 <= dVar6) {
    dVar7 = dVar6;
  }
  dVar6 = 1.0;
  if ((double)extraout_s0_00 / 255.0 <= 1.0) {
    dVar6 = (double)extraout_s0_00 / 255.0;
  }
  dVar8 = 0.0;
  if (0.0 <= dVar6) {
    dVar8 = dVar6;
  }
  dVar6 = 1.0;
  if ((double)extraout_s0_01 / 255.0 <= 1.0) {
    dVar6 = (double)extraout_s0_01 / 255.0;
  }
  dVar9 = 0.0;
  if (0.0 <= dVar6) {
    dVar9 = dVar6;
  }
  IVar1 = UIColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___UIColor,dVar7,dVar8,dVar9,0x3ff0000000000000);
  objc_stub::setBackgroundColor_(*(undefined8 *)(param_1 + (long)_preview));
  objc_stub::value(*(undefined8 *)(param_1 + lVar5));
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__d);
  objc_stub::setText_(*(undefined8 *)(param_1 + (long)_rValue),IVar2);
  objc_stub::value(*(undefined8 *)(param_1 + lVar4));
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__d);
  objc_stub::setText_(*(undefined8 *)(param_1 + (long)_gValue),IVar2);
  objc_stub::value(*(undefined8 *)(param_1 + lVar3));
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__d);
  objc_stub::setText_(*(undefined8 *)(param_1 + (long)_bValue),IVar2);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___02X_02X_02X);
  objc_stub::setText_(*(undefined8 *)(param_1 + (long)_hexLabel),IVar2);
  if ((param_3 != 0) && (IVar2 = onChange(param_1), IVar2 != 0)) {
    IVar2 = onChange(param_1);
    (**(code **)(IVar2 + 0x10))(IVar2,IVar1);
  }
  cj113bcjhbcj(param_1);
  return 0;
}

// ===== cj003bcjhbcj::cj113bcjhbcj @ 000347c8 =====
/* Function Stack Size: 0x10 bytes */

void cj003bcjhbcj::cj113bcjhbcj(ID param_1)

{
  undefined *puVar1;
  bool bVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID self;
  undefined8 self_00;
  long lVar6;
  ID IVar7;
  undefined8 uVar8;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  double local_198;
  double local_190;
  double local_188 [2];
  long lStack_178;
  long *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  double local_138;
  double local_130;
  double local_128;
  undefined1 auStack_120 [128];
  long local_a0;
  
  local_a0 = *(long *)PTR____stack_chk_guard_00068620;
  local_130 = 0.0;
  local_128 = 0.0;
  local_140 = 0x3ff0000000000000;
  local_138 = 0.0;
  IVar3 = objc_stub::backgroundColor(*(undefined8 *)(param_1 + (long)_preview));
  objc_stub::getRed_green_blue_alpha_(IVar3,&local_128,&local_130,&local_138,&local_140);
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  lStack_178 = 0;
  local_188[1] = 0.0;
  uStack_168 = 0;
  local_170 = (long *)0x0;
  IVar3 = swatches(param_1);
  IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                    (IVar3,local_188 + 1,auStack_120,0x10);
  puVar1 = PTR__CGAffineTransformIdentity_000684d8;
  if (IVar4 != 0) {
    lVar6 = *local_170;
    do {
      IVar7 = 0;
      do {
        if (*local_170 != lVar6) {
          _objc_enumerationMutation(IVar3);
        }
        self_00 = *(undefined8 *)(lStack_178 + IVar7 * 8);
        local_190 = 0.0;
        local_188[0] = 0.0;
        local_1a0 = 0x3ff0000000000000;
        local_198 = 0.0;
        IVar5 = objc_stub::backgroundColor(self_00);
        objc_stub::getRed_green_blue_alpha_(IVar5,local_188,&local_190,&local_198,&local_1a0);
        if ((0.03 <= ABS(local_128 - local_188[0])) || (0.03 <= ABS(local_130 - local_190))) {
          bVar2 = false;
        }
        else {
          bVar2 = ABS(local_138 - local_198) < 0.03;
        }
        IVar5 = objc_stub::layer(self_00);
        uVar8 = 0x4003333333333333;
        if (!bVar2) {
          uVar8 = 0x3ff0000000000000;
        }
        objc_stub::setBorderWidth_(IVar5,uVar8);
        if (bVar2) {
          IVar5 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
          _objc_retainAutorelease();
          IVar5 = UIColor::CGColor(IVar5);
        }
        else {
          IVar5 = UIColor::colorWithWhite_alpha_
                            ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fd1eb851eb851ec);
          _objc_retainAutorelease();
          IVar5 = UIColor::CGColor(IVar5);
        }
        self = objc_stub::layer(self_00);
        objc_stub::setBorderColor_(self,IVar5);
        if (bVar2) {
          _CGAffineTransformMakeScale(&local_1d0,0x3ff147ae147ae148,0x3ff147ae147ae148,0);
        }
        else {
          uStack_1c8 = *(undefined8 *)(puVar1 + 8);
          local_1d0 = *(undefined8 *)puVar1;
          uStack_1b8 = *(undefined8 *)(puVar1 + 0x18);
          uStack_1c0 = *(undefined8 *)(puVar1 + 0x10);
          uStack_1a8 = *(undefined8 *)(puVar1 + 0x28);
          local_1b0 = *(undefined8 *)(puVar1 + 0x20);
        }
        uStack_1f8 = uStack_1c8;
        local_200 = local_1d0;
        uStack_1e8 = uStack_1b8;
        uStack_1f0 = uStack_1c0;
        uStack_1d8 = uStack_1a8;
        local_1e0 = local_1b0;
        objc_stub::setTransform_(self_00,&local_200);
        IVar7 = IVar7 + 1;
      } while (IVar4 != IVar7);
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,local_188 + 1,auStack_120,0x10);
    } while (IVar4 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_a0) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== cj003bcjhbcj::cj114bcjhbcj: @ 00034b3c =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::cj114bcjhbcj_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIImpactFeedbackGenerator);
  IVar1 = UIImpactFeedbackGenerator::initWithStyle_(IVar1,0);
  UIImpactFeedbackGenerator::impactOccurred(IVar1);
  IVar1 = objc_stub::backgroundColor(param_3);
  applyColor_notify_(param_1,IVar1,1);
  return 0;
}

// ===== cj003bcjhbcj::cj115bcjhbcj @ 00034be8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::cj115bcjhbcj(ID param_1)

{
  ID IVar1;
  
  IVar1 = onClose(param_1);
  if (IVar1 != 0) {
    IVar1 = onClose(param_1);
    (**(code **)(IVar1 + 0x10))();
    return 0;
  }
  return 0;
}

// ===== cj003bcjhbcj::rSlider @ 00034c68 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::rSlider(long param_1)

{
  return *(undefined8 *)(param_1 + _rSlider);
}

// ===== cj003bcjhbcj::setRSlider: @ 00034c78 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setRSlider_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _rSlider) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::gSlider @ 00034cb4 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::gSlider(long param_1)

{
  return *(undefined8 *)(param_1 + _gSlider);
}

// ===== cj003bcjhbcj::setGSlider: @ 00034cc4 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setGSlider_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _gSlider) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::bSlider @ 00034d00 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::bSlider(long param_1)

{
  return *(undefined8 *)(param_1 + _bSlider);
}

// ===== cj003bcjhbcj::setBSlider: @ 00034d10 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setBSlider_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _bSlider) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::preview @ 00034d4c =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::preview(long param_1)

{
  return *(undefined8 *)(param_1 + _preview);
}

// ===== cj003bcjhbcj::setPreview: @ 00034d5c =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setPreview_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _preview) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::hexLabel @ 00034d98 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::hexLabel(long param_1)

{
  return *(undefined8 *)(param_1 + _hexLabel);
}

// ===== cj003bcjhbcj::setHexLabel: @ 00034da8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setHexLabel_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _hexLabel) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::rValue @ 00034de4 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::rValue(long param_1)

{
  return *(undefined8 *)(param_1 + _rValue);
}

// ===== cj003bcjhbcj::setRValue: @ 00034df4 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setRValue_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _rValue) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::gValue @ 00034e30 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::gValue(long param_1)

{
  return *(undefined8 *)(param_1 + _gValue);
}

// ===== cj003bcjhbcj::setGValue: @ 00034e40 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setGValue_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _gValue) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::bValue @ 00034e7c =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::bValue(long param_1)

{
  return *(undefined8 *)(param_1 + _bValue);
}

// ===== cj003bcjhbcj::setBValue: @ 00034e8c =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setBValue_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _bValue) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::swatches @ 00034ec8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::swatches(long param_1)

{
  return *(undefined8 *)(param_1 + _swatches);
}

// ===== cj003bcjhbcj::setSwatches: @ 00034ed8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj003bcjhbcj::setSwatches_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _swatches) = param_3;
  return 0;
}

// ===== cj003bcjhbcj::onChange @ 00034f14 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::onChange(long param_1)

{
  return *(undefined8 *)(param_1 + _onChange);
}

// ===== cj003bcjhbcj::setOnChange: @ 00034f24 =====
/* Function Stack Size: 0x18 bytes */

void cj003bcjhbcj::setOnChange_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _onChange) = param_3;
  return;
}

// ===== cj003bcjhbcj::onClose @ 00034f30 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj003bcjhbcj::onClose(long param_1)

{
  return *(undefined8 *)(param_1 + _onClose);
}

// ===== cj003bcjhbcj::setOnClose: @ 00034f40 =====
/* Function Stack Size: 0x18 bytes */

void cj003bcjhbcj::setOnClose_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _onClose) = param_3;
  return;
}

// ===== cj003bcjhbcj::.cxx_destruct @ 00034f4c =====
/* Function Stack Size: 0x10 bytes */

void cj003bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _onClose) = 0;
  *(undefined8 *)(param_1 + _onChange) = 0;
  *(undefined8 *)(param_1 + _swatches) = 0;
  *(undefined8 *)(param_1 + _bValue) = 0;
  *(undefined8 *)(param_1 + _gValue) = 0;
  *(undefined8 *)(param_1 + _rValue) = 0;
  *(undefined8 *)(param_1 + _hexLabel) = 0;
  *(undefined8 *)(param_1 + _preview) = 0;
  *(undefined8 *)(param_1 + _bSlider) = 0;
  *(undefined8 *)(param_1 + _gSlider) = 0;
  *(undefined8 *)(param_1 + _rSlider) = 0;
  return;
}

// ===== cj004bcjhbcj::initWithTitle:getter:live: @ 00035040 =====
/* Function Stack Size: 0x24 bytes */

ID cj004bcjhbcj::initWithTitle_getter_live_
             (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             int param_5)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  class_t *pcStack_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  pcStack_c0 = &objc::class_t::cj004bcjhbcj;
  local_c8 = param_1;
  self = UIView::initWithFrame_
                   ((ID)&local_c8,"initWithFrame:",*(undefined8 *)PTR__CGRectZero_00068568,
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
  if (self != 0) {
    IVar1 = objc_stub::copy(param_4);
    *(ID *)(self + (long)_getter) = IVar1;
    FUN_0004a35c(0x4039000000000000,self);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar6 = (long)_titleLabel;
    uVar5 = *(undefined8 *)(self + lVar6);
    *(undefined8 *)(self + lVar6) = uVar2;
    objc_stub::setText_(*(undefined8 *)(self + lVar6),uVar5,param_3);
    uVar8 = *(undefined8 *)PTR__UIFontWeightSemibold_000683a0;
    IVar1 = UIFont::systemFontOfSize_weight_((ID)&_OBJC_CLASS___UIFont,0x402c000000000000,uVar8);
    objc_stub::setFont_(*(undefined8 *)(self + lVar6),IVar1);
    IVar1 = FUN_0004a2a8();
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar6),IVar1);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar6),0);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar6));
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar7 = (long)_valueLabel;
    uVar5 = *(undefined8 *)(self + lVar7);
    *(undefined8 *)(self + lVar7) = uVar2;
    IVar1 = UIFont::monospacedDigitSystemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,uVar5,0x402a000000000000,uVar8);
    objc_stub::setFont_(*(undefined8 *)(self + lVar7),IVar1);
    uVar2 = FUN_0004a2c0();
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar7),uVar2);
    objc_stub::setTextAlignment_(*(undefined8 *)(self + lVar7),2);
    objc_stub::setAdjustsFontSizeToFitWidth_(*(undefined8 *)(self + lVar7),1);
    objc_stub::setMinimumScaleFactor_(*(undefined8 *)(self + lVar7),0x3fe3333333333333);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar7),0);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar7));
    IVar1 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar6));
    UIView::leadingAnchor(self);
    local_b8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4030000000000000);
    IVar3 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar6));
    UIView::centerYAnchor(self);
    local_b0 = objc_stub::constraintEqualToAnchor_(IVar3);
    IVar3 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar6));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar7));
    local_a8 = objc_stub::constraintLessThanOrEqualToAnchor_constant_(IVar3,0xc024000000000000);
    IVar3 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar7));
    UIView::trailingAnchor(self);
    local_a0 = objc_stub::constraintEqualToAnchor_constant_(IVar3,0xc030000000000000);
    IVar3 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar7));
    IVar4 = UIView::centerYAnchor(self);
    local_98 = objc_stub::constraintEqualToAnchor_(IVar3,IVar4);
    IVar3 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar7));
    IVar4 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar6));
    local_90 = objc_stub::constraintGreaterThanOrEqualToAnchor_constant_
                         (IVar3,0x4024000000000000,IVar4);
    IVar3 = UIView::heightAnchor(self);
    local_88 = UIView::constraintEqualToConstant_(IVar3,0x4049000000000000);
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b8,7);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar3);
    UIView::cj116bcjhbcj(self,IVar1);
    if (param_5 != 0) {
      _objc_initWeak(auStack_d0,self);
      local_f8 = PTR___NSConcreteStackBlock_000685f0;
      local_f0 = 0xc2000000;
      local_e8 = FUN_000357bc;
      puStack_e0 = &DAT_00769138;
      _objc_copyWeak(auStack_d8,auStack_d0);
      IVar1 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                        ((ID)&_OBJC_CLASS___NSTimer,0x3ff0000000000000,1,&local_f8);
      *(ID *)(self + (long)_timer) = IVar1;
      _objc_destroyWeak(auStack_d8);
      _objc_destroyWeak(auStack_d0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_000357bc @ 000357bc =====
undefined8 FUN_000357bc(long param_1)

{
  objc_stub::cj116bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  return 0;
}

// ===== FUN_00035804 @ 00035804 =====
void FUN_00035804(long param_1,long param_2)

{
  _objc_copyWeak(param_1 + 0x20,param_2 + 0x20);
  return;
}

// ===== FUN_00035810 @ 00035810 =====
void FUN_00035810(long param_1)

{
  _objc_destroyWeak(param_1 + 0x20);
  return;
}

// ===== cj004bcjhbcj::cj116bcjhbcj @ 00035818 =====
/* Function Stack Size: 0x10 bytes */

ID cj004bcjhbcj::cj116bcjhbcj(long param_1)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + _getter);
  if (lVar3 == 0) {
    pcVar1 = &cf_format_s_;
  }
  else {
    pcVar1 = (cfstringStruct *)(**(code **)(lVar3 + 0x10))(lVar3);
  }
  IVar2 = objc_stub::setText_(*(undefined8 *)(param_1 + _valueLabel),pcVar1);
  if (lVar3 != 0) {
    return 0;
  }
  return IVar2;
}

// ===== cj004bcjhbcj::dealloc @ 000358b8 =====
/* Function Stack Size: 0x10 bytes */

void cj004bcjhbcj::dealloc(long param_1)

{
  long local_30;
  class_t *pcStack_28;
  
  objc_stub::invalidate(*(undefined8 *)(param_1 + _timer));
  pcStack_28 = &objc::class_t::cj004bcjhbcj;
  local_30 = param_1;
  UIView::dealloc((ID)&local_30,"dealloc");
  return;
}

// ===== cj004bcjhbcj::.cxx_destruct @ 00035938 =====
/* Function Stack Size: 0x10 bytes */

void cj004bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _timer) = 0;
  *(undefined8 *)(param_1 + _getter) = 0;
  *(undefined8 *)(param_1 + _valueLabel) = 0;
  *(undefined8 *)(param_1 + _titleLabel) = 0;
  return;
}

// ===== cj005bcjhbcj::initWithTitle: @ 000359a0 =====
/* Function Stack Size: 0x18 bytes */

ID cj005bcjhbcj::initWithTitle_(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_d8;
  class_t *pcStack_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  pcStack_d0 = &objc::class_t::cj005bcjhbcj;
  local_d8 = param_1;
  self = UIButton::initWithFrame_
                   ((ID)&local_d8,"initWithFrame:",*(undefined8 *)PTR__CGRectZero_00068568,
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
  if (self != 0) {
    UIButton::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
    IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    UIButton::setBackgroundColor_(self,IVar1);
    uVar2 = FUN_0004a2d8();
    UIButton::setCj177bcjhbcj_(self,uVar2);
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    lVar7 = (long)_boxView;
    uVar4 = *(undefined8 *)(self + lVar7);
    *(undefined8 *)(self + lVar7) = uVar2;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar7),uVar4,0);
    objc_stub::setUserInteractionEnabled_(*(undefined8 *)(self + lVar7),0);
    IVar1 = objc_stub::layer(*(undefined8 *)(self + lVar7));
    objc_stub::setCornerRadius_(IVar1,0x402a000000000000);
    IVar1 = objc_stub::layer(*(undefined8 *)(self + lVar7));
    objc_stub::setBorderWidth_(IVar1,0x3ff3333333333333);
    uVar2 = FUN_0004a308();
    _objc_retainAutorelease();
    IVar1 = objc_stub::CGColor(uVar2);
    IVar3 = objc_stub::layer(*(undefined8 *)(self + lVar7));
    objc_stub::setBorderColor_(IVar3,IVar1);
    uVar2 = FUN_0004a2f0();
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar7),uVar2);
    UIButton::addSubview_(self,*(undefined8 *)(self + lVar7));
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___UIImageView);
    lVar6 = (long)_checkImageView;
    uVar4 = *(undefined8 *)(self + lVar6);
    *(undefined8 *)(self + lVar6) = uVar2;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar6),uVar4,0);
    objc_stub::setContentMode_(*(undefined8 *)(self + lVar6),1);
    IVar1 = UIButton::cj117bcjhbcj(self);
    objc_stub::setImage_(*(undefined8 *)(self + lVar6),IVar1);
    IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setTintColor_(*(undefined8 *)(self + lVar6),IVar1);
    objc_stub::setHidden_(*(undefined8 *)(self + lVar6),1);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar7),*(undefined8 *)(self + lVar6));
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar5 = (long)_titleLbl;
    uVar4 = *(undefined8 *)(self + lVar5);
    *(undefined8 *)(self + lVar5) = uVar2;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar5),uVar4,0);
    objc_stub::setText_(*(undefined8 *)(self + lVar5),param_3);
    IVar1 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x402c000000000000,
                       *(undefined8 *)PTR__UIFontWeightSemibold_000683a0);
    objc_stub::setFont_(*(undefined8 *)(self + lVar5),IVar1);
    IVar1 = FUN_0004a2a8();
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar5),IVar1);
    objc_stub::setAdjustsFontSizeToFitWidth_(*(undefined8 *)(self + lVar5),1);
    objc_stub::setMinimumScaleFactor_(*(undefined8 *)(self + lVar5),0x3fe8000000000000);
    UIButton::addSubview_(self,*(undefined8 *)(self + lVar5));
    IVar1 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar5));
    UIButton::leadingAnchor(self);
    local_c8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4030000000000000);
    IVar1 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar5));
    UIButton::centerYAnchor(self);
    local_c0 = objc_stub::constraintEqualToAnchor_(IVar1);
    IVar1 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar5));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar7));
    local_b8 = objc_stub::constraintLessThanOrEqualToAnchor_constant_(IVar1,0xc024000000000000);
    IVar1 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar7));
    UIButton::trailingAnchor(self);
    local_b0 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc02c000000000000);
    IVar1 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar7));
    UIButton::centerYAnchor(self);
    local_a8 = objc_stub::constraintEqualToAnchor_(IVar1);
    IVar1 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar7));
    local_a0 = objc_stub::constraintEqualToConstant_(IVar1,0x403a000000000000);
    IVar1 = objc_stub::heightAnchor(*(undefined8 *)(self + lVar7));
    local_98 = objc_stub::constraintEqualToConstant_(IVar1,0x403a000000000000);
    IVar1 = objc_stub::centerXAnchor(*(undefined8 *)(self + lVar6));
    objc_stub::centerXAnchor(*(undefined8 *)(self + lVar7));
    local_90 = objc_stub::constraintEqualToAnchor_(IVar1);
    IVar1 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar6));
    IVar3 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar7));
    local_88 = objc_stub::constraintEqualToAnchor_(IVar1,IVar3);
    IVar1 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar6));
    local_80 = objc_stub::constraintEqualToConstant_(IVar1,0x402c000000000000);
    IVar1 = objc_stub::heightAnchor(*(undefined8 *)(self + lVar6));
    local_78 = objc_stub::constraintEqualToConstant_(IVar1,0x402c000000000000);
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_c8,0xb);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
    UIButton::addTarget_action_forControlEvents_(self,self,"cj121bcjhbcj",0x40);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== cj005bcjhbcj::cj117bcjhbcj @ 00036374 =====
/* Function Stack Size: 0x10 bytes */

ID cj005bcjhbcj::cj117bcjhbcj(void)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 self;
  
  _UIGraphicsBeginImageContextWithOptions(0x402c000000000000,0x402c000000000000,0,0);
  uVar1 = _UIGraphicsGetCurrentContext();
  IVar2 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  self = _objc_retainAutorelease(IVar2);
  IVar2 = objc_stub::CGColor(self);
  _CGContextSetStrokeColorWithColor(uVar1,IVar2);
  _CGContextSetLineWidth(0x4003333333333333,uVar1);
  _CGContextSetLineCap(uVar1,1);
  _CGContextSetLineJoin(uVar1,1);
  _CGContextMoveToPoint(0x4004000000000000,0x401e000000000000,uVar1);
  _CGContextAddLineToPoint(0x4018000000000000,0x4026000000000000,uVar1);
  _CGContextAddLineToPoint(0x4027000000000000,0x400c000000000000,uVar1);
  _CGContextStrokePath(uVar1);
  uVar1 = _UIGraphicsGetImageFromCurrentImageContext();
  _UIGraphicsEndImageContext();
  IVar2 = objc_stub::imageWithRenderingMode_(uVar1,2);
  return IVar2;
}

// ===== cj005bcjhbcj::cj118bcjhbcj @ 00036480 =====
/* Function Stack Size: 0x10 bytes */

void cj005bcjhbcj::cj118bcjhbcj(ID param_1)

{
  uint uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID self;
  long lVar5;
  long lVar6;
  
  if (*(char *)(param_1 + (long)_checked) == '\x01') {
    IVar2 = cj177bcjhbcj(param_1);
    if (IVar2 == 0) {
      IVar2 = FUN_0004a2d8();
    }
    lVar5 = (long)_boxView;
    objc_stub::setBackgroundColor_(*(undefined8 *)(param_1 + lVar5),IVar2);
    uVar3 = _objc_retainAutorelease(IVar2);
    IVar4 = objc_stub::CGColor(uVar3);
    self = objc_stub::layer(*(undefined8 *)(param_1 + lVar5));
    objc_stub::setBorderColor_(self,IVar4);
    uVar1 = FUN_000366a8(IVar2);
    if (uVar1 == 0) {
      IVar2 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
    }
    else {
      IVar2 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    }
    lVar6 = (long)_checkImageView;
    objc_stub::setTintColor_(*(undefined8 *)(param_1 + lVar6),IVar2);
    objc_stub::setHidden_(*(undefined8 *)(param_1 + lVar6),IVar2,0);
    objc_stub::setAlpha_(*(undefined8 *)(param_1 + lVar6),0x3ff0000000000000);
    objc_stub::bringSubviewToFront_
              (*(undefined8 *)(param_1 + lVar5),*(undefined8 *)(param_1 + lVar6));
  }
  else {
    IVar2 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3fc999999999999a,0x3ff0000000000000);
    lVar6 = (long)_boxView;
    objc_stub::setBackgroundColor_(*(undefined8 *)(param_1 + lVar6),IVar2);
    IVar2 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fc70a3d70a3d70a);
    uVar3 = _objc_retainAutorelease(IVar2);
    IVar2 = objc_stub::CGColor(uVar3);
    IVar4 = objc_stub::layer(*(undefined8 *)(param_1 + lVar6));
    objc_stub::setBorderColor_(IVar4,IVar2);
    lVar6 = (long)_checkImageView;
    objc_stub::setHidden_(*(undefined8 *)(param_1 + lVar6),1);
    objc_stub::setAlpha_(*(undefined8 *)(param_1 + lVar6),0);
  }
  objc_stub::setNeedsDisplay(*(undefined8 *)(param_1 + lVar6));
  return;
}

// ===== FUN_000366a8 @ 000366a8 =====
uint FUN_000366a8(undefined8 param_1)

{
  ID IVar1;
  uint uVar2;
  double local_48 [5];
  
  local_48[4] = 1.0;
  local_48[2] = 1.0;
  local_48[3] = 1.0;
  local_48[1] = 1.0;
  IVar1 = objc_stub::getRed_green_blue_alpha_
                    (param_1,local_48 + 4,local_48 + 3,local_48 + 2,local_48 + 1);
  if ((IVar1 & 1) == 0) {
    local_48[0] = 1.0;
    IVar1 = objc_stub::getWhite_alpha_(param_1,local_48,local_48 + 1);
    uVar2 = (uint)IVar1 ^ 1;
    if (0.6 < local_48[0]) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = (uint)(0.62 < local_48[3] * 0.587 + local_48[4] * 0.299 + local_48[2] * 0.114);
  }
  return uVar2;
}

// ===== cj005bcjhbcj::setChecked: @ 0003678c =====
/* Function Stack Size: 0x14 bytes */

void cj005bcjhbcj::setChecked_(ID param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + (long)_checked) = param_3;
  cj118bcjhbcj(param_1);
  return;
}

// ===== cj005bcjhbcj::setCj177bcjhbcj: @ 0003679c =====
/* Function Stack Size: 0x18 bytes */

void cj005bcjhbcj::setCj177bcjhbcj_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + (long)_cj177bcjhbcj) = param_3;
  cj118bcjhbcj(param_1);
  return;
}

// ===== cj005bcjhbcj::cj121bcjhbcj @ 000367d8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj005bcjhbcj::cj121bcjhbcj(ID param_1)

{
  ID IVar1;
  long lVar2;
  
  lVar2 = (long)_checked;
  *(byte *)(param_1 + lVar2) = *(byte *)(param_1 + lVar2) ^ 1;
  cj118bcjhbcj(param_1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIImpactFeedbackGenerator);
  IVar1 = UIImpactFeedbackGenerator::initWithStyle_(IVar1,0);
  UIImpactFeedbackGenerator::impactOccurred(IVar1);
  IVar1 = cj201bcjhbcj(param_1);
  if (IVar1 != 0) {
    IVar1 = cj201bcjhbcj(param_1);
    (**(code **)(IVar1 + 0x10))(IVar1,*(undefined1 *)(param_1 + lVar2));
  }
  return 0;
}

// ===== cj005bcjhbcj::checked @ 0003689c =====
/* Function Stack Size: 0x10 bytes */

undefined1 cj005bcjhbcj::checked(long param_1)

{
  return *(undefined1 *)(param_1 + _checked);
}

// ===== cj005bcjhbcj::cj201bcjhbcj @ 000368ac =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj005bcjhbcj::cj201bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj201bcjhbcj);
}

// ===== cj005bcjhbcj::setCj201bcjhbcj: @ 000368bc =====
/* Function Stack Size: 0x18 bytes */

void cj005bcjhbcj::setCj201bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj201bcjhbcj) = param_3;
  return;
}

// ===== cj005bcjhbcj::cj177bcjhbcj @ 000368c8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj005bcjhbcj::cj177bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj177bcjhbcj);
}

// ===== cj005bcjhbcj::.cxx_destruct @ 000368d8 =====
/* Function Stack Size: 0x10 bytes */

void cj005bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _cj177bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj201bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _titleLbl) = 0;
  *(undefined8 *)(param_1 + _checkImageView) = 0;
  *(undefined8 *)(param_1 + _boxView) = 0;
  return;
}

// ===== cj006bcjhbcj::initWithItems:tintColor:cj201bcjhbcj: @ 00036954 =====
/* Function Stack Size: 0x28 bytes */

ID cj006bcjhbcj::initWithItems_tintColor_cj201bcjhbcj_
             (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
             undefined8 param_5)

{
  ID self;
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID self_00;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 local_b8;
  class_t *pcStack_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  pcStack_b0 = &objc::class_t::cj006bcjhbcj;
  local_b8 = param_1;
  self = UIView::initWithFrame_
                   ((ID)&local_b8,"initWithFrame:",*(undefined8 *)PTR__CGRectZero_00068568,
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
  if (self != 0) {
    if (param_4 == 0) {
      param_4 = FUN_0004a2d8();
    }
    *(long *)(self + (long)_tint) = param_4;
    *(undefined8 *)(self + (long)_onChange) = param_5;
    FUN_0004a35c(0x402c000000000000,self);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
    uVar1 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
    lVar8 = (long)_stack;
    uVar7 = *(undefined8 *)(self + lVar8);
    *(undefined8 *)(self + lVar8) = uVar1;
    objc_stub::setAxis_(*(undefined8 *)(self + lVar8),uVar7,0);
    objc_stub::setDistribution_(*(undefined8 *)(self + lVar8),1);
    objc_stub::setSpacing_(*(undefined8 *)(self + lVar8),0x4020000000000000);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar8),0);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar8));
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar8));
    IVar3 = UIView::leadingAnchor(self);
    local_a8 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4024000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar8));
    UIView::trailingAnchor(self);
    local_a0 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc024000000000000);
    IVar2 = objc_stub::topAnchor(*(undefined8 *)(self + lVar8));
    UIView::topAnchor(self);
    local_98 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4020000000000000);
    IVar2 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar8));
    IVar4 = UIView::bottomAnchor(self);
    local_90 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc020000000000000,IVar4);
    IVar2 = UIView::heightAnchor(self);
    local_88 = UIView::constraintGreaterThanOrEqualToConstant_(IVar2,0x404a000000000000);
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a8,5);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar2);
    IVar2 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray,IVar3);
    lVar9 = (long)_states;
    uVar1 = *(undefined8 *)(self + lVar9);
    *(ID *)(self + lVar9) = IVar2;
    IVar2 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray,uVar1);
    uVar1 = *(undefined8 *)PTR__UIFontWeightSemibold_000683a0;
    for (uVar10 = 0; IVar3 = objc_stub::count(param_3), uVar10 < IVar3; uVar10 = uVar10 + 1) {
      IVar3 = objc_stub::objectAtIndexedSubscript_(param_3,uVar10);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_title);
      IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_initial);
      IVar3 = objc_stub::boolValue(IVar3);
      uVar7 = *(undefined8 *)(self + lVar9);
      IVar5 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar3);
      objc_stub::addObject_(uVar7,IVar5);
      IVar5 = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,0);
      UIButton::setTag_(IVar5,uVar10);
      IVar6 = UIButton::layer(IVar5);
      UIButton::setCornerRadius_(IVar6,0x4032000000000000);
      IVar6 = UIFont::systemFontOfSize_weight_((ID)&_OBJC_CLASS___UIFont,0x402a000000000000,uVar1);
      self_00 = UIButton::titleLabel(IVar5);
      UIButton::setFont_(self_00,IVar6);
      IVar6 = UIButton::titleLabel(IVar5);
      UIButton::setAdjustsFontSizeToFitWidth_(IVar6,1);
      IVar6 = UIButton::titleLabel(IVar5);
      UIButton::setMinimumScaleFactor_(IVar6,0x3fe4cccccccccccd);
      UIButton::setContentEdgeInsets_(IVar5,0,0x4018000000000000,0,0x4018000000000000);
      UIButton::setTitle_forState_(IVar5,IVar4,0);
      IVar4 = UIButton::heightAnchor(IVar5);
      IVar4 = UIButton::constraintEqualToConstant_(IVar4,0x4042000000000000);
      UIButton::setActive_(IVar4,1);
      UIButton::addTarget_action_forControlEvents_(IVar5,self,"cj123bcjhbcj:",0x40);
      UIView::cj122bcjhbcj_on_(self,IVar5,IVar3);
      objc_stub::addArrangedSubview_(*(undefined8 *)(self + lVar8),IVar5);
      NSMutableArray::addObject_(IVar2,IVar5);
    }
    *(ID *)(self + (long)_buttons) = IVar2;
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== cj006bcjhbcj::cj122bcjhbcj:on: @ 00037178 =====
/* Function Stack Size: 0x1c bytes */

undefined8
cj006bcjhbcj::cj122bcjhbcj_on_(long param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  ID IVar1;
  undefined8 uVar2;
  ID self;
  
  if (param_4 == 0) {
    uVar2 = FUN_0004a2f0();
    objc_stub::setBackgroundColor_(param_3,uVar2);
    uVar2 = FUN_0004a2c0();
    objc_stub::setTitleColor_forState_(param_3,uVar2,0);
    IVar1 = objc_stub::layer(param_3);
    objc_stub::setBorderWidth_(IVar1,0x3ff0000000000000);
    uVar2 = FUN_0004a308();
    uVar2 = _objc_retainAutorelease(uVar2);
    IVar1 = objc_stub::CGColor(uVar2);
    self = objc_stub::layer(param_3);
    objc_stub::setBorderColor_(self,IVar1);
  }
  else {
    objc_stub::setBackgroundColor_(param_3,*(undefined8 *)(param_1 + _tint));
    IVar1 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setTitleColor_forState_(param_3,IVar1,0);
    IVar1 = objc_stub::layer(param_3);
    objc_stub::setBorderWidth_(IVar1,0);
  }
  return 0;
}

// ===== cj006bcjhbcj::cj123bcjhbcj: @ 00037304 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj006bcjhbcj::cj123bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  undefined8 local_b8;
  long lStack_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  IVar2 = objc_stub::tag(param_3);
  lVar4 = (long)_states;
  IVar3 = objc_stub::objectAtIndexedSubscript_(*(undefined8 *)(param_1 + lVar4),IVar2);
  IVar3 = objc_stub::boolValue(IVar3);
  uVar1 = (uint)IVar3 ^ 1;
  IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)uVar1);
  objc_stub::setObject_atIndexedSubscript_(*(undefined8 *)(param_1 + lVar4),IVar3,IVar2);
  _CGAffineTransformMakeScale(&local_70,0x3fed70a3d70a3d71,0x3fed70a3d70a3d71,0);
  uStack_98 = uStack_68;
  local_a0 = local_70;
  uStack_88 = uStack_58;
  uStack_90 = uStack_60;
  uStack_78 = uStack_48;
  local_80 = local_50;
  objc_stub::setTransform_(param_3,&local_a0);
  local_d8 = PTR___NSConcreteStackBlock_000685f0;
  local_d0 = 0xc2000000;
  local_c8 = FUN_000374d4;
  puStack_c0 = &DAT_00769168;
  local_a8 = (undefined1)uVar1;
  local_b8 = param_3;
  lStack_b0 = param_1;
  UIView::
  animateWithDuration_delay_usingSpringWithDamping_initialSpringVelocity_options_animations_completion_
            ((ID)&_OBJC_CLASS___UIView,0x3fcc28f5c28f5c29,0,0x3fe3333333333333,0x3fe0000000000000,2,
             &local_d8,0);
  IVar3 = _objc_alloc(&_OBJC_CLASS___UIImpactFeedbackGenerator);
  IVar3 = UIImpactFeedbackGenerator::initWithStyle_(IVar3,0);
  UIImpactFeedbackGenerator::impactOccurred(IVar3);
  lVar4 = *(long *)(param_1 + _onChange);
  if (lVar4 != 0) {
    (**(code **)(lVar4 + 0x10))(lVar4,IVar2,(ulong)uVar1);
  }
  return 0;
}

// ===== FUN_000374d4 @ 000374d4 =====
void FUN_000374d4(long param_1)

{
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_48 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 8);
  local_50 = *(undefined8 *)PTR__CGAffineTransformIdentity_000684d8;
  uStack_38 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 0x18);
  uStack_40 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 0x10);
  uStack_28 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 0x28);
  local_30 = *(undefined8 *)(PTR__CGAffineTransformIdentity_000684d8 + 0x20);
  objc_stub::setTransform_(*(undefined8 *)(param_1 + 0x20),&local_50);
  objc_stub::cj122bcjhbcj_on_
            (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x20),
             (ulong)*(byte *)(param_1 + 0x30));
  return;
}

// ===== FUN_00037528 @ 00037528 =====
undefined8 FUN_00037528(undefined8 param_1,long param_2)

{
  return *(undefined8 *)(param_2 + 0x28);
}

// ===== FUN_00037550 @ 00037550 =====
undefined8 FUN_00037550(void)

{
  return 0;
}

// ===== cj006bcjhbcj::cj124bcjhbcj: @ 00037578 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj006bcjhbcj::cj124bcjhbcj_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  ID IVar2;
  ulong uVar3;
  long lVar4;
  
  *(undefined8 *)(param_1 + (long)_tint) = param_3;
  lVar4 = (long)_buttons;
  for (uVar3 = 0; IVar1 = objc_stub::count(*(undefined8 *)(param_1 + lVar4)), uVar3 < IVar1;
      uVar3 = uVar3 + 1) {
    IVar1 = objc_stub::objectAtIndexedSubscript_(*(undefined8 *)(param_1 + lVar4),uVar3);
    IVar2 = objc_stub::objectAtIndexedSubscript_(*(undefined8 *)(param_1 + (long)_states),uVar3);
    IVar2 = objc_stub::boolValue(IVar2);
    cj122bcjhbcj_on_(param_1,IVar1,(bool)IVar2);
  }
  return 0;
}

// ===== cj006bcjhbcj::.cxx_destruct @ 00037680 =====
/* Function Stack Size: 0x10 bytes */

void cj006bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _onChange) = 0;
  *(undefined8 *)(param_1 + _tint) = 0;
  *(undefined8 *)(param_1 + _states) = 0;
  *(undefined8 *)(param_1 + _buttons) = 0;
  *(undefined8 *)(param_1 + _stack) = 0;
  return;
}

// ===== cj007bcjhbcj::initWithTitle:initialValue:tintColor: @ 000376fc =====
/* Function Stack Size: 0x24 bytes */

ID cj007bcjhbcj::initWithTitle_initialValue_tintColor_
             (undefined8 param_1,undefined8 param_2,ID param_3,uint param_4,long param_5)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  class_t *pcStack_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  pcStack_a0 = &objc::class_t::cj007bcjhbcj;
  local_a8 = param_1;
  self = UIView::initWithFrame_
                   ((ID)&local_a8,"initWithFrame:",*(undefined8 *)PTR__CGRectZero_00068568,
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
  if (self != 0) {
    FUN_0004a35c(0x4039000000000000,self);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
    IVar1 = _objc_alloc(&objc::class_t::cj005bcjhbcj);
    IVar1 = cj005bcjhbcj::initWithTitle_(IVar1,param_3);
    lVar4 = (long)_checkbox;
    *(ID *)(self + lVar4) = IVar1;
    if (param_5 == 0) {
      param_5 = FUN_0004a2d8();
    }
    objc_stub::setCj177bcjhbcj_(*(undefined8 *)(self + lVar4),param_5);
    objc_stub::setChecked_(*(undefined8 *)(self + lVar4),(ulong)param_4);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar4),0);
    _objc_initWeak(auStack_b0,self);
    local_d8 = PTR___NSConcreteStackBlock_000685f0;
    local_d0 = 0xc2000000;
    local_c8 = FUN_00037bd4;
    puStack_c0 = &DAT_00769198;
    _objc_copyWeak(auStack_b8,auStack_b0);
    objc_stub::setCj201bcjhbcj_(*(undefined8 *)(self + lVar4),&local_d8);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar4));
    IVar1 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar4));
    UIView::leadingAnchor(self);
    local_98 = objc_stub::constraintEqualToAnchor_(IVar1);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar4));
    UIView::trailingAnchor(self);
    local_90 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = objc_stub::topAnchor(*(undefined8 *)(self + lVar4));
    IVar3 = UIView::topAnchor(self);
    local_88 = objc_stub::constraintEqualToAnchor_(IVar2,IVar3);
    IVar2 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar4));
    IVar3 = UIView::bottomAnchor(self);
    local_80 = objc_stub::constraintEqualToAnchor_(IVar2,IVar3);
    IVar2 = UIView::heightAnchor(self);
    local_78 = UIView::constraintEqualToConstant_(IVar2,0x4049000000000000);
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_98,5);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar2);
    UIView::cj125bcjhbcj_(self,IVar1,(ulong)param_4);
    _objc_destroyWeak(auStack_b8);
    _objc_destroyWeak(auStack_b0);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00037bd4 @ 00037bd4 =====
undefined8 FUN_00037bd4(long param_1,undefined8 param_2)

{
  ID IVar1;
  
  objc_stub::cj125bcjhbcj_(*(undefined8 *)(param_1 + 0x20),param_2);
  IVar1 = objc_stub::cj201bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  if (IVar1 != 0) {
    IVar1 = objc_stub::cj201bcjhbcj(*(undefined8 *)(param_1 + 0x20));
    (**(code **)(IVar1 + 0x10))(IVar1,param_2);
    return 0;
  }
  return 0;
}

// ===== cj007bcjhbcj::cj125bcjhbcj: @ 00037cb8 =====
/* Function Stack Size: 0x14 bytes */

undefined8 cj007bcjhbcj::cj125bcjhbcj_(ID param_1,undefined8 param_2,int param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  ID local_48;
  
  IVar1 = checkbox(param_1);
  local_48 = objc_stub::cj177bcjhbcj(IVar1);
  if (local_48 == 0) {
    local_48 = FUN_0004a2d8();
  }
  if (param_3 == 0) {
    FUN_0004a35c(0x4039000000000000,param_1);
    IVar1 = objc_stub::layer(param_1);
    objc_stub::setShadowOpacity_(IVar1,0);
    IVar1 = objc_stub::layer(param_1);
    objc_stub::setShadowRadius_(IVar1,0);
    objc_stub::setClipsToBounds_(param_1,1);
  }
  else {
    IVar1 = objc_stub::colorWithAlphaComponent_(local_48,0x3fc47ae147ae147b);
    objc_stub::setBackgroundColor_(param_1,IVar1);
    IVar1 = objc_stub::layer(param_1);
    objc_stub::setBorderWidth_(IVar1,0x3ff0000000000000);
    IVar1 = objc_stub::colorWithAlphaComponent_(local_48,0x3fdeb851eb851eb8);
    uVar2 = _objc_retainAutorelease(IVar1);
    IVar1 = objc_stub::CGColor(uVar2);
    IVar3 = objc_stub::layer(param_1);
    objc_stub::setBorderColor_(IVar3,IVar1);
    uVar2 = _objc_retainAutorelease(local_48);
    IVar1 = objc_stub::CGColor(uVar2);
    IVar3 = objc_stub::layer(param_1);
    objc_stub::setShadowColor_(IVar3,IVar1);
    IVar1 = objc_stub::layer(param_1);
    objc_stub::setShadowRadius_(IVar1,0x4020000000000000);
    IVar1 = objc_stub::layer(param_1);
    objc_stub::setShadowOpacity_(IVar1,0x3ed70a3d);
    uVar2 = *(undefined8 *)PTR__CGSizeZero_00068570;
    uVar4 = *(undefined8 *)(PTR__CGSizeZero_00068570 + 8);
    IVar1 = objc_stub::layer(param_1);
    objc_stub::setShadowOffset_(IVar1,uVar2,uVar4);
    objc_stub::setClipsToBounds_(param_1,0);
    IVar1 = objc_stub::layer(param_1);
    objc_stub::setMasksToBounds_(IVar1,0);
  }
  return 0;
}

// ===== cj007bcjhbcj::checkbox @ 00037f64 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj007bcjhbcj::checkbox(long param_1)

{
  return *(undefined8 *)(param_1 + _checkbox);
}

// ===== cj007bcjhbcj::setCheckbox: @ 00037f74 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj007bcjhbcj::setCheckbox_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _checkbox) = param_3;
  return 0;
}

// ===== cj007bcjhbcj::cj201bcjhbcj @ 00037fb0 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj007bcjhbcj::cj201bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj201bcjhbcj);
}

// ===== cj007bcjhbcj::setCj201bcjhbcj: @ 00037fc0 =====
/* Function Stack Size: 0x18 bytes */

void cj007bcjhbcj::setCj201bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj201bcjhbcj) = param_3;
  return;
}

// ===== cj007bcjhbcj::.cxx_destruct @ 00037fcc =====
/* Function Stack Size: 0x10 bytes */

void cj007bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _cj201bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _checkbox) = 0;
  return;
}

// ===== cj008bcjhbcj::initWithTitle:min:max:initialValue:tintColor: @ 0003800c =====
/* Function Stack Size: 0x2c bytes */

ID cj008bcjhbcj::initWithTitle_min_max_initialValue_tintColor_
             (undefined8 param_1_00,undefined8 param_2,undefined8 param_3_00,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,long param_7)

{
  uint uVar1;
  ID self;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_100;
  undefined8 local_f8;
  class_t *pcStack_f0;
  ID local_e8;
  ID local_e0;
  ID local_d8;
  ID local_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  long local_90;
  
  local_90 = *(long *)PTR____stack_chk_guard_00068620;
  pcStack_f0 = &objc::class_t::cj008bcjhbcj;
  local_f8 = param_4;
  self = UIView::initWithFrame_
                   ((ID)&local_f8,"initWithFrame:",*(undefined8 *)PTR__CGRectZero_00068568,
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
  if (self != 0) {
    local_100 = param_7;
    if (param_7 == 0) {
      local_100 = FUN_0004a2d8();
    }
    FUN_0004a35c(0x4032000000000000,self);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar8 = (long)_label;
    uVar5 = *(undefined8 *)(self + lVar8);
    *(undefined8 *)(self + lVar8) = uVar2;
    objc_stub::setText_(*(undefined8 *)(self + lVar8),uVar5,param_6);
    IVar3 = FUN_0004a2a8();
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar8),IVar3);
    IVar3 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x402a000000000000,
                       *(undefined8 *)PTR__UIFontWeightSemibold_000683a0);
    objc_stub::setFont_(*(undefined8 *)(self + lVar8),IVar3);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar8),0);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar8));
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar6 = (long)_valueLabel;
    *(undefined8 *)(self + lVar6) = uVar2;
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___1f);
    objc_stub::setText_(*(undefined8 *)(self + lVar6),IVar3);
    uVar1 = FUN_000366a8(local_100);
    if (uVar1 == 0) {
      IVar3 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
    }
    else {
      IVar3 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    }
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar6),IVar3);
    IVar3 = UIFont::monospacedDigitSystemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x4028000000000000,
                       *(undefined8 *)PTR__UIFontWeightBold_00068388);
    objc_stub::setFont_(*(undefined8 *)(self + lVar6),IVar3);
    objc_stub::setTextAlignment_(*(undefined8 *)(self + lVar6),1);
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar6),local_100);
    IVar3 = objc_stub::layer(*(undefined8 *)(self + lVar6));
    objc_stub::setCornerRadius_(IVar3,0x4022000000000000);
    objc_stub::setClipsToBounds_(*(undefined8 *)(self + lVar6),1);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar6),0);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar6));
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___UISlider);
    lVar7 = (long)_slider;
    uVar5 = *(undefined8 *)(self + lVar7);
    *(undefined8 *)(self + lVar7) = uVar2;
    objc_stub::setMinimumValue_(*(undefined8 *)(self + lVar7),uVar5,param_1_00);
    objc_stub::setMaximumValue_(*(undefined8 *)(self + lVar7),param_2);
    objc_stub::setValue_(*(undefined8 *)(self + lVar7),param_3_00);
    objc_stub::setContinuous_(*(undefined8 *)(self + lVar7),1);
    objc_stub::setMinimumTrackTintColor_(*(undefined8 *)(self + lVar7),local_100);
    uVar2 = FUN_0004a338();
    objc_stub::setMaximumTrackTintColor_(*(undefined8 *)(self + lVar7),uVar2);
    uVar2 = FUN_0004a350();
    objc_stub::setThumbTintColor_(*(undefined8 *)(self + lVar7),uVar2);
    uVar5 = *(undefined8 *)(self + lVar7);
    uVar2 = FUN_0004a4e0();
    objc_stub::setThumbImage_forState_(uVar5,uVar2,0);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar7),0);
    objc_stub::addTarget_action_forControlEvents_
              (*(undefined8 *)(self + lVar7),self,"cj126bcjhbcj:",0x1000);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar7));
    IVar3 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar8));
    UIView::leadingAnchor(self);
    local_e8 = objc_stub::constraintEqualToAnchor_constant_(IVar3,0x4028000000000000);
    IVar3 = objc_stub::topAnchor(*(undefined8 *)(self + lVar8));
    UIView::topAnchor(self);
    local_e0 = objc_stub::constraintEqualToAnchor_constant_(IVar3,0x4024000000000000);
    IVar3 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar8));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar6));
    local_d8 = objc_stub::constraintLessThanOrEqualToAnchor_constant_(IVar3,0xc020000000000000);
    IVar3 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar6));
    UIView::trailingAnchor(self);
    local_d0 = objc_stub::constraintEqualToAnchor_constant_(IVar3,0xc028000000000000);
    IVar3 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar6));
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar8));
    local_c8 = objc_stub::constraintEqualToAnchor_(IVar3);
    IVar3 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar6));
    local_c0 = objc_stub::constraintGreaterThanOrEqualToConstant_(IVar3,0x404a000000000000);
    IVar3 = objc_stub::heightAnchor(*(undefined8 *)(self + lVar6));
    local_b8 = objc_stub::constraintEqualToConstant_(IVar3,0x4034000000000000);
    IVar3 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar7));
    UIView::leadingAnchor(self);
    local_b0 = objc_stub::constraintEqualToAnchor_constant_(IVar3,0x4028000000000000);
    IVar3 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar7));
    IVar4 = UIView::trailingAnchor(self);
    local_a8 = objc_stub::constraintEqualToAnchor_constant_(IVar3,0xc028000000000000,IVar4);
    IVar3 = objc_stub::topAnchor(*(undefined8 *)(self + lVar7));
    IVar4 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar8));
    local_a0 = objc_stub::constraintEqualToAnchor_constant_(IVar3,0x4000000000000000,IVar4);
    IVar3 = UIView::heightAnchor(self);
    local_98 = UIView::constraintEqualToConstant_(IVar3,0x4050800000000000);
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_e8,0xb);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar3);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_90) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== cj008bcjhbcj::cj126bcjhbcj: @ 00038a5c =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj008bcjhbcj::cj126bcjhbcj_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  ID self;
  
  objc_stub::value(param_3);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___1f);
  self = valueLabel(param_1);
  objc_stub::setText_(self,IVar1);
  IVar1 = cj201bcjhbcj(param_1);
  if (IVar1 != 0) {
    IVar1 = cj201bcjhbcj(param_1);
    objc_stub::value(param_3);
    (**(code **)(IVar1 + 0x10))(IVar1);
  }
  return 0;
}

// ===== cj008bcjhbcj::label @ 00038b68 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj008bcjhbcj::label(long param_1)

{
  return *(undefined8 *)(param_1 + _label);
}

// ===== cj008bcjhbcj::setLabel: @ 00038b78 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj008bcjhbcj::setLabel_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _label) = param_3;
  return 0;
}

// ===== cj008bcjhbcj::slider @ 00038bb4 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj008bcjhbcj::slider(long param_1)

{
  return *(undefined8 *)(param_1 + _slider);
}

// ===== cj008bcjhbcj::setSlider: @ 00038bc4 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj008bcjhbcj::setSlider_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _slider) = param_3;
  return 0;
}

// ===== cj008bcjhbcj::valueLabel @ 00038c00 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj008bcjhbcj::valueLabel(long param_1)

{
  return *(undefined8 *)(param_1 + _valueLabel);
}

// ===== cj008bcjhbcj::setValueLabel: @ 00038c10 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj008bcjhbcj::setValueLabel_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _valueLabel) = param_3;
  return 0;
}

// ===== cj008bcjhbcj::cj201bcjhbcj @ 00038c4c =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj008bcjhbcj::cj201bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj201bcjhbcj);
}

// ===== cj008bcjhbcj::setCj201bcjhbcj: @ 00038c5c =====
/* Function Stack Size: 0x18 bytes */

void cj008bcjhbcj::setCj201bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj201bcjhbcj) = param_3;
  return;
}

// ===== cj008bcjhbcj::.cxx_destruct @ 00038c68 =====
/* Function Stack Size: 0x10 bytes */

void cj008bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _cj201bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _valueLabel) = 0;
  *(undefined8 *)(param_1 + _slider) = 0;
  *(undefined8 *)(param_1 + _label) = 0;
  return;
}

// ===== cj009bcjhbcj::initWithTitle:options:initialIndex:tintColor: @ 00038cd0 =====
/* Function Stack Size: 0x30 bytes */

ID cj009bcjhbcj::initWithTitle_options_initialIndex_tintColor_
             (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             ulong param_5,long param_6)

{
  ID self;
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_110;
  class_t *pcStack_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  ID local_e0;
  ID local_d8;
  ID local_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  pcStack_108 = &objc::class_t::cj009bcjhbcj;
  local_110 = param_1;
  self = UIView::initWithFrame_
                   ((ID)&local_110,"initWithFrame:",*(undefined8 *)PTR__CGRectZero_00068568,
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                    *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
  if (self != 0) {
    if (param_6 == 0) {
      param_6 = FUN_0004a2d8();
    }
    lVar9 = (long)_accent;
    uVar3 = *(undefined8 *)(self + lVar9);
    *(long *)(self + lVar9) = param_6;
    IVar1 = objc_stub::count(param_4,uVar3);
    if ((long)IVar1 < 1) {
      IVar1 = 1;
    }
    else {
      IVar1 = objc_stub::count(param_4);
    }
    uVar5 = param_5 & ((long)param_5 >> 0x3f ^ 0xffffffffffffffffU);
    if ((long)IVar1 <= (long)uVar5) {
      uVar5 = 0;
    }
    *(ulong *)(self + (long)_selectedIndex) = uVar5;
    FUN_0004a35c(0x4032000000000000,self);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar6 = (long)_label;
    *(undefined8 *)(self + lVar6) = uVar3;
    objc_stub::setText_(*(undefined8 *)(self + lVar6),param_3);
    IVar1 = FUN_0004a2a8();
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar6),IVar1);
    IVar1 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x402a000000000000,
                       *(undefined8 *)PTR__UIFontWeightSemibold_000683a0);
    objc_stub::setFont_(*(undefined8 *)(self + lVar6),IVar1);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar6),0);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar6));
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    lVar7 = (long)_track;
    *(undefined8 *)(self + lVar7) = uVar3;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar7),0);
    IVar1 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fb999999999999a);
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar7),IVar1);
    IVar1 = objc_stub::layer(*(undefined8 *)(self + lVar7));
    objc_stub::setCornerRadius_(IVar1,0x4036000000000000);
    objc_stub::setClipsToBounds_(*(undefined8 *)(self + lVar7),1);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar7));
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    lVar8 = (long)_indicator;
    *(undefined8 *)(self + lVar8) = uVar3;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar8),0);
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar8),*(undefined8 *)(self + lVar9));
    IVar1 = objc_stub::layer(*(undefined8 *)(self + lVar8));
    objc_stub::setCornerRadius_(IVar1,0x4032000000000000);
    objc_stub::setUserInteractionEnabled_(*(undefined8 *)(self + lVar8),0);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar7),*(undefined8 *)(self + lVar8));
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
    lVar11 = (long)_stack;
    uVar4 = *(undefined8 *)(self + lVar11);
    *(undefined8 *)(self + lVar11) = uVar3;
    objc_stub::setAxis_(*(undefined8 *)(self + lVar11),uVar4,0);
    objc_stub::setDistribution_(*(undefined8 *)(self + lVar11),1);
    objc_stub::setAlignment_(*(undefined8 *)(self + lVar11),0);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar11),0);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar7),*(undefined8 *)(self + lVar11));
    IVar1 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    lVar10 = (long)_buttons;
    *(ID *)(self + lVar10) = IVar1;
    for (lVar9 = 0; IVar1 = objc_stub::count(param_4), lVar9 < (long)IVar1; lVar9 = lVar9 + 1) {
      IVar1 = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,0);
      UIButton::setTag_(IVar1,lVar9);
      IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
      UIButton::setBackgroundColor_(IVar1,IVar2);
      IVar2 = objc_stub::objectAtIndexedSubscript_(param_4,lVar9);
      UIButton::setTitle_forState_(IVar1,IVar2,0);
      IVar2 = UIButton::titleLabel(IVar1);
      UIButton::setAdjustsFontSizeToFitWidth_(IVar2,1);
      IVar2 = UIButton::titleLabel(IVar1);
      UIButton::setMinimumScaleFactor_(IVar2,0x3fe6666666666666);
      IVar2 = UIButton::titleLabel(IVar1);
      UIButton::setTextAlignment_(IVar2,1);
      UIButton::addTarget_action_forControlEvents_(IVar1,self,"cj130bcjhbcj:",0x40);
      objc_stub::addArrangedSubview_(*(undefined8 *)(self + lVar11),IVar1);
      objc_stub::addObject_(*(undefined8 *)(self + lVar10),IVar1);
    }
    UIView::cj127bcjhbcj(self);
    *(undefined8 *)(self + (long)_lastInner) = 0xbff0000000000000;
    *(undefined8 *)(self + (long)_lastLaidIndex) = 0xffffffffffffffff;
    IVar1 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar8));
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar7));
    IVar1 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4010000000000000,IVar2);
    lVar10 = (long)_indicatorLeading;
    *(ID *)(self + lVar10) = IVar1;
    IVar1 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar8));
    IVar1 = objc_stub::constraintEqualToConstant_(IVar1,0x4054000000000000);
    lVar9 = (long)_indicatorWidth;
    *(ID *)(self + lVar9) = IVar1;
    IVar1 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar6));
    UIView::leadingAnchor(self);
    local_100 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x402c000000000000);
    IVar1 = objc_stub::topAnchor(*(undefined8 *)(self + lVar6));
    UIView::topAnchor(self);
    local_f8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4024000000000000);
    IVar1 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar6));
    UIView::trailingAnchor(self);
    local_f0 = objc_stub::constraintLessThanOrEqualToAnchor_constant_(IVar1,0xc02c000000000000);
    IVar1 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar7));
    UIView::leadingAnchor(self);
    local_e8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4020000000000000);
    IVar1 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar7));
    UIView::trailingAnchor(self);
    local_e0 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc020000000000000);
    IVar1 = objc_stub::topAnchor(*(undefined8 *)(self + lVar7));
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar6));
    local_d8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4020000000000000);
    IVar1 = objc_stub::heightAnchor(*(undefined8 *)(self + lVar7));
    local_d0 = objc_stub::constraintEqualToConstant_(IVar1,0x4046000000000000);
    IVar1 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar7));
    UIView::bottomAnchor(self);
    local_c8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc024000000000000);
    IVar1 = objc_stub::topAnchor(*(undefined8 *)(self + lVar11));
    objc_stub::topAnchor(*(undefined8 *)(self + lVar7));
    local_c0 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4010000000000000);
    IVar1 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar11));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar7));
    local_b8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4010000000000000);
    IVar1 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar11));
    objc_stub::trailingAnchor(*(undefined8 *)(self + lVar7));
    local_b0 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc010000000000000);
    IVar1 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar11));
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar7));
    local_a8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc010000000000000);
    IVar1 = objc_stub::topAnchor(*(undefined8 *)(self + lVar8));
    objc_stub::topAnchor(*(undefined8 *)(self + lVar7));
    local_a0 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4010000000000000);
    IVar1 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar8));
    IVar2 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar7));
    local_98 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc010000000000000,IVar2);
    local_90 = *(undefined8 *)(self + lVar10);
    local_88 = *(undefined8 *)(self + lVar9);
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_100,0x10);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== cj009bcjhbcj::cj127bcjhbcj @ 00039ba8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj009bcjhbcj::cj127bcjhbcj(long param_1)

{
  uint uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar1 = FUN_000366a8(*(undefined8 *)(param_1 + _accent));
  if ((uVar1 & 1) == 0) {
    IVar2 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  }
  else {
    IVar2 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
  }
  IVar3 = FUN_0004a2a8();
  lVar8 = (long)_buttons;
  uVar10 = *(undefined8 *)PTR__UIFontWeightBold_00068388;
  uVar11 = *(undefined8 *)PTR__UIFontWeightSemibold_000683a0;
  for (lVar6 = 0; IVar4 = objc_stub::count(*(undefined8 *)(param_1 + lVar8)), lVar6 < (long)IVar4;
      lVar6 = lVar6 + 1) {
    IVar5 = objc_stub::objectAtIndexedSubscript_(*(undefined8 *)(param_1 + lVar8),lVar6);
    lVar7 = *(long *)(param_1 + _selectedIndex);
    IVar4 = IVar2;
    if (lVar6 != lVar7) {
      IVar4 = IVar3;
    }
    objc_stub::setTitleColor_forState_(IVar5,IVar4,0);
    uVar9 = uVar10;
    if (lVar6 != lVar7) {
      uVar9 = uVar11;
    }
    IVar4 = UIFont::systemFontOfSize_weight_((ID)&_OBJC_CLASS___UIFont,0x4028000000000000,uVar9);
    IVar5 = objc_stub::titleLabel(IVar5);
    objc_stub::setFont_(IVar5,IVar4);
  }
  return 0;
}

// ===== cj009bcjhbcj::layoutSubviews @ 00039d58 =====
/* Function Stack Size: 0x10 bytes */

void cj009bcjhbcj::layoutSubviews(ID param_1)

{
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::cj009bcjhbcj;
  local_30 = param_1;
  UIView::layoutSubviews((ID)&local_30,"layoutSubviews");
  cj128bcjhbcj(param_1);
  return;
}

// ===== cj009bcjhbcj::didMoveToWindow @ 00039da0 =====
/* Function Stack Size: 0x10 bytes */

ID cj009bcjhbcj::didMoveToWindow(undefined8 param_1)

{
  ID IVar1;
  ID IVar2;
  undefined8 local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::cj009bcjhbcj;
  local_30 = param_1;
  UIView::didMoveToWindow((ID)&local_30,"didMoveToWindow");
  IVar1 = objc_stub::window(param_1);
  IVar2 = 0;
  if (IVar1 != 0) {
    IVar2 = objc_stub::setNeedsLayout(param_1);
  }
  return IVar2;
}

// ===== cj009bcjhbcj::cj128bcjhbcj @ 00039e04 =====
/* Function Stack Size: 0x10 bytes */

ID cj009bcjhbcj::cj128bcjhbcj
             (undefined1 param_1_00 [16],undefined1 param_2 [16],double param_3,double param_4,
             long param_5)

{
  ID IVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  lVar4 = (long)_buttons;
  IVar1 = objc_stub::count(*(undefined8 *)(param_5 + lVar4),param_1_00._0_8_,param_2._0_8_);
  if ((long)IVar1 < 1) {
    dVar7 = 1.0;
  }
  else {
    IVar1 = objc_stub::count(*(undefined8 *)(param_5 + lVar4));
    dVar7 = (double)(long)IVar1;
  }
  lVar4 = (long)_track;
  IVar1 = objc_stub::bounds(*(undefined8 *)(param_5 + lVar4));
  dVar6 = param_3 + -8.0;
  if (8.0 <= dVar6) {
    lVar5 = (long)_selectedIndex;
    if (0.5 <= ABS(*(double *)(param_5 + _lastInner) - dVar6)) {
      lVar2 = *(long *)(param_5 + lVar5);
    }
    else {
      lVar2 = *(long *)(param_5 + lVar5);
      if (*(long *)(param_5 + _lastLaidIndex) == lVar2) {
        return IVar1;
      }
    }
    lVar3 = (long)_lastLaidIndex;
    *(double *)(param_5 + _lastInner) = dVar6;
    *(long *)(param_5 + lVar3) = lVar2;
    objc_stub::bounds(*(undefined8 *)(param_5 + lVar4));
    dVar8 = 4.0;
    if (8.0 <= param_4 + -8.0) {
      objc_stub::bounds(*(undefined8 *)(param_5 + lVar4));
      dVar8 = (param_4 + -8.0) * 0.5;
    }
    objc_stub::setConstant_(*(undefined8 *)(param_5 + _indicatorWidth),dVar6 / dVar7);
    objc_stub::setConstant_
              (*(undefined8 *)(param_5 + _indicatorLeading),
               (double)*(long *)(param_5 + lVar5) * (dVar6 / dVar7) + 4.0);
    IVar1 = objc_stub::layer(*(undefined8 *)(param_5 + _indicator));
    objc_stub::setCornerRadius_(IVar1,dVar8);
    return 0;
  }
  return IVar1;
}

// ===== cj009bcjhbcj::cj129bcjhbcj: @ 00039fa8 =====
/* Function Stack Size: 0x14 bytes */

void cj009bcjhbcj::cj129bcjhbcj_(ID param_1,undefined8 param_2,int param_3)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  cj128bcjhbcj(param_1);
  if (param_3 != 0) {
    local_48 = PTR___NSConcreteStackBlock_000685f0;
    local_40 = 0xc2000000;
    local_38 = FUN_0003a040;
    puStack_30 = &DAT_007691c8;
    local_28 = param_1;
    UIView::
    animateWithDuration_delay_usingSpringWithDamping_initialSpringVelocity_options_animations_completion_
              ((ID)&_OBJC_CLASS___UIView,0x3fd1eb851eb851ec,0,0x3fea3d70a3d70a3d,0x3fd999999999999a,
               2,&local_48,0);
  }
  return;
}

// ===== FUN_0003a040 @ 0003a040 =====
void FUN_0003a040(long param_1)

{
  objc_stub::layoutIfNeeded(*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)cj009bcjhbcj::_track))
  ;
  return;
}

// ===== FUN_0003a054 @ 0003a054 =====
undefined8 FUN_0003a054(undefined8 param_1,long param_2)

{
  return *(undefined8 *)(param_2 + 0x20);
}

// ===== FUN_0003a05c @ 0003a05c =====
undefined8 FUN_0003a05c(void)

{
  return 0;
}

// ===== cj009bcjhbcj::cj130bcjhbcj: @ 0003a064 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj009bcjhbcj::cj130bcjhbcj_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = objc_stub::tag(param_3);
  if ((-1 < (long)IVar1) &&
     (IVar2 = objc_stub::count(*(undefined8 *)(param_1 + (long)_buttons)), (long)IVar1 < (long)IVar2
     )) {
    if (IVar1 != *(ID *)(param_1 + (long)_selectedIndex)) {
      *(ID *)(param_1 + (long)_selectedIndex) = IVar1;
      *(undefined8 *)(param_1 + (long)_lastLaidIndex) = 0xffffffffffffffff;
      cj127bcjhbcj(param_1);
      cj129bcjhbcj_(param_1,1);
    }
    IVar2 = _objc_alloc(&_OBJC_CLASS___UIImpactFeedbackGenerator);
    IVar2 = UIImpactFeedbackGenerator::initWithStyle_(IVar2,0);
    UIImpactFeedbackGenerator::impactOccurred(IVar2);
    IVar2 = cj201bcjhbcj(param_1);
    if (IVar2 != 0) {
      IVar2 = cj201bcjhbcj(param_1);
      (**(code **)(IVar2 + 0x10))(IVar2,IVar1);
    }
  }
  return 0;
}

// ===== cj009bcjhbcj::cj201bcjhbcj @ 0003a194 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj009bcjhbcj::cj201bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj201bcjhbcj);
}

// ===== cj009bcjhbcj::setCj201bcjhbcj: @ 0003a1a4 =====
/* Function Stack Size: 0x18 bytes */

void cj009bcjhbcj::setCj201bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj201bcjhbcj) = param_3;
  return;
}

// ===== cj009bcjhbcj::.cxx_destruct @ 0003a1b0 =====
/* Function Stack Size: 0x10 bytes */

void cj009bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _cj201bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _indicatorWidth) = 0;
  *(undefined8 *)(param_1 + _indicatorLeading) = 0;
  *(undefined8 *)(param_1 + _accent) = 0;
  *(undefined8 *)(param_1 + _buttons) = 0;
  *(undefined8 *)(param_1 + _stack) = 0;
  *(undefined8 *)(param_1 + _indicator) = 0;
  *(undefined8 *)(param_1 + _track) = 0;
  *(undefined8 *)(param_1 + _label) = 0;
  return;
}

// ===== cj001bcjhbcj::layoutSubviews @ 0003a27c =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::layoutSubviews(undefined8 param_1)

{
  ID IVar1;
  undefined8 self;
  ID self_00;
  undefined8 local_40;
  class_t *pcStack_38;
  
  pcStack_38 = &objc::class_t::cj001bcjhbcj;
  local_40 = param_1;
  UIView::layoutSubviews((ID)&local_40,"layoutSubviews");
  objc_stub::bounds(param_1);
  IVar1 = UIBezierPath::bezierPathWithRoundedRect_cornerRadius_((ID)&_OBJC_CLASS___UIBezierPath);
  self = _objc_retainAutorelease(IVar1);
  IVar1 = objc_stub::CGPath(self);
  self_00 = objc_stub::layer(param_1);
  objc_stub::setShadowPath_(self_00,IVar1);
  return 0;
}

// ===== cj001bcjhbcj::cj131bcjhbcj @ 0003a338 =====
/* Function Stack Size: 0x10 bytes */

undefined8
cj001bcjhbcj::cj131bcjhbcj
          (undefined1 param_1_00 [16],undefined8 param_2,double param_3,undefined1 param_4 [16],
          undefined8 param_5)

{
  undefined1 auVar1 [16];
  bool bVar2;
  ID self;
  ulong uVar3;
  double extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar4 [16];
  undefined8 uVar7;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar7 = param_4._8_8_;
  dVar11 = param_4._0_8_;
  self = objc_stub::superview(param_5);
  if (self != 0) {
    objc_stub::frame(param_5);
    bVar2 = true;
    if ((1.0 <= param_3) && (bVar2 = false, !NAN(dVar11))) {
      bVar2 = dVar11 < 1.0;
    }
    if (!bVar2) {
      dVar9 = param_3;
      dVar8 = dVar11;
      uVar13 = uVar7;
      uVar14 = extraout_var;
      objc_stub::bounds(self);
      auVar4._8_8_ = uVar7;
      auVar4._0_8_ = dVar8;
      auVar1._8_8_ = uVar13;
      auVar1._0_8_ = dVar11;
      dVar10 = param_3;
      dVar12 = dVar11;
      auVar4 = FUN_0003a44c(dVar9,auVar4,param_3,auVar1,extraout_d0);
      uVar7 = auVar4._8_8_;
      auVar6._0_8_ = auVar4._0_8_;
      auVar5._8_8_ = uVar14;
      auVar5._0_8_ = extraout_d0;
      uVar3 = _CGRectEqualToRect(auVar5,param_2,param_3,dVar11,auVar6._0_8_,dVar8,dVar10,dVar12);
      if ((uVar3 & 1) == 0) {
        auVar6._8_8_ = uVar7;
        objc_stub::setFrame_(param_5,auVar6,dVar8,dVar10,dVar12);
      }
    }
  }
  return 0;
}

// ===== FUN_0003a44c @ 0003a44c =====
undefined1  [16]
FUN_0003a44c(double param_1,undefined1 param_2 [16],double param_3,undefined1 param_4 [16],
            double param_5)

{
  undefined1 auVar1 [16];
  double dVar2;
  
  dVar2 = 220.0;
  if (220.0 <= param_1 + -20.0) {
    dVar2 = param_1 + -20.0;
  }
  if (dVar2 <= param_3) {
    param_3 = dVar2;
  }
  dVar2 = (param_1 - param_3) + -10.0;
  if (dVar2 <= param_5) {
    param_5 = dVar2;
  }
  dVar2 = 10.0;
  if (10.0 <= param_5) {
    dVar2 = param_5;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = dVar2;
  return auVar1;
}

