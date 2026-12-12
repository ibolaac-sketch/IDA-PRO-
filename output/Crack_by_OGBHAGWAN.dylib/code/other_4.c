// Decompiled pseudo-code (not the original source): functions without source-file information

// ===== cj001bcjhbcj::initWithFrame:tabs: @ 0003a4bc =====
/* Function Stack Size: 0x38 bytes */

ID cj001bcjhbcj::initWithFrame_tabs_(undefined8 param_1,undefined8 param_2,long *param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  cfstringStruct *pcVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong local_260;
  long local_258;
  undefined8 local_240;
  class_t *local_238;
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
  local_238 = &objc::class_t::cj001bcjhbcj;
  local_240 = param_1;
  self = UIView::initWithFrame_((ID)&local_240,"initWithFrame:");
  if (self != 0) {
    if ((long *)(self + (long)_tabList) != param_3) {
      FUN_00048bf0((long *)(self + (long)_tabList),(undefined8 *)*param_3,(undefined8 *)param_3[1]);
    }
    IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    UIView::setBackgroundColor_(self,IVar1);
    UIView::setClipsToBounds_(self,0);
    IVar1 = UIView::layer(self);
    UIView::setMasksToBounds_(IVar1,0);
    IVar1 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    _objc_retainAutorelease();
    IVar1 = UIColor::CGColor(IVar1);
    IVar2 = UIView::layer(self);
    UIView::setShadowColor_(IVar2,IVar1);
    IVar1 = UIView::layer(self);
    UIView::setShadowOpacity_(IVar1,0x3ec28f5c);
    IVar1 = UIView::layer(self);
    UIView::setShadowRadius_(IVar1,0x4030000000000000);
    IVar1 = UIView::layer(self);
    UIView::setShadowOffset_(IVar1,0,0x4020000000000000);
    uVar3 = FUN_0004a2d8();
    UIView::setAccentColor_(self,uVar3);
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    lVar11 = (long)_cj196bcjhbcj;
    *(undefined8 *)(self + lVar11) = uVar3;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar11),0);
    IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar11),IVar1);
    IVar1 = objc_stub::layer(*(undefined8 *)(self + lVar11));
    objc_stub::setCornerRadius_(IVar1,0x403c000000000000);
    IVar1 = objc_stub::layer(*(undefined8 *)(self + lVar11));
    objc_stub::setCornerCurve_(IVar1,*(undefined8 *)PTR__kCACornerCurveContinuous_000684c8);
    IVar1 = objc_stub::layer(*(undefined8 *)(self + lVar11));
    objc_stub::setBorderWidth_(IVar1,0x3fe3333333333333);
    IVar1 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fcc28f5c28f5c29);
    _objc_retainAutorelease();
    IVar1 = UIColor::CGColor(IVar1);
    IVar2 = objc_stub::layer(*(undefined8 *)(self + lVar11));
    objc_stub::setBorderColor_(IVar2,IVar1);
    objc_stub::setClipsToBounds_(*(undefined8 *)(self + lVar11),1);
    UIView::addSubview_(self,*(undefined8 *)(self + lVar11));
    IVar1 = objc_stub::topAnchor(*(undefined8 *)(self + lVar11));
    UIView::topAnchor(self);
    local_a0 = objc_stub::constraintEqualToAnchor_(IVar1);
    IVar1 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar11));
    IVar2 = UIView::leadingAnchor(self);
    local_98 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
    IVar1 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar11));
    IVar2 = UIView::trailingAnchor(self);
    local_90 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
    IVar1 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar11));
    IVar2 = UIView::bottomAnchor(self);
    local_88 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a0,4);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIVisualEffectView);
    IVar2 = UIBlurEffect::effectWithStyle_((ID)&_OBJC_CLASS___UIBlurEffect,0x10);
    IVar1 = UIVisualEffectView::initWithEffect_(IVar1,IVar2);
    UIVisualEffectView::setTranslatesAutoresizingMaskIntoConstraints_(IVar1,0);
    UIVisualEffectView::setUserInteractionEnabled_(IVar1,0);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar11),IVar1);
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(IVar2,0);
    IVar4 = UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0,0x3fcc28f5c28f5c29);
    UIView::setBackgroundColor_(IVar2,IVar4);
    UIView::setUserInteractionEnabled_(IVar2,0);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar11),IVar2);
    IVar4 = UIVisualEffectView::topAnchor(IVar1);
    objc_stub::topAnchor(*(undefined8 *)(self + lVar11));
    local_e0 = UIVisualEffectView::constraintEqualToAnchor_(IVar4);
    IVar4 = UIVisualEffectView::leadingAnchor(IVar1);
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar11));
    local_d8 = UIVisualEffectView::constraintEqualToAnchor_(IVar4);
    IVar4 = UIVisualEffectView::trailingAnchor(IVar1);
    objc_stub::trailingAnchor(*(undefined8 *)(self + lVar11));
    local_d0 = UIVisualEffectView::constraintEqualToAnchor_(IVar4);
    IVar1 = UIVisualEffectView::bottomAnchor(IVar1);
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar11));
    local_c8 = UIVisualEffectView::constraintEqualToAnchor_(IVar1);
    IVar1 = UIView::topAnchor(IVar2);
    objc_stub::topAnchor(*(undefined8 *)(self + lVar11));
    local_c0 = UIView::constraintEqualToAnchor_(IVar1);
    IVar1 = UIView::leadingAnchor(IVar2);
    IVar4 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar11));
    local_b8 = UIView::constraintEqualToAnchor_(IVar1,IVar4);
    IVar1 = UIView::trailingAnchor(IVar2);
    IVar4 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar11));
    local_b0 = UIView::constraintEqualToAnchor_(IVar1,IVar4);
    IVar1 = UIView::bottomAnchor(IVar2);
    IVar2 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar11));
    local_a8 = UIView::constraintEqualToAnchor_(IVar1,IVar2);
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_e0,8);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    lVar12 = (long)_cj194bcjhbcj;
    *(undefined8 *)(self + lVar12) = uVar3;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar12),0);
    IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar12),IVar1);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar11),*(undefined8 *)(self + lVar12));
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIScrollView);
    lVar13 = (long)_cj195bcjhbcj;
    *(undefined8 *)(self + lVar13) = uVar3;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar13),0);
    IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar13),IVar1);
    objc_stub::setShowsVerticalScrollIndicator_(*(undefined8 *)(self + lVar13),0);
    objc_stub::setAlwaysBounceVertical_(*(undefined8 *)(self + lVar13),1);
    objc_stub::setDelaysContentTouches_(*(undefined8 *)(self + lVar13),1);
    objc_stub::setCanCancelContentTouches_(*(undefined8 *)(self + lVar13),1);
    objc_stub::setDirectionalLockEnabled_(*(undefined8 *)(self + lVar13),1);
    objc_stub::setClipsToBounds_(*(undefined8 *)(self + lVar13),1);
    objc_stub::setContentInsetAdjustmentBehavior_(*(undefined8 *)(self + lVar13),2);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar12),*(undefined8 *)(self + lVar13));
    IVar1 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    UIView::setTranslatesAutoresizingMaskIntoConstraints_(IVar1,0);
    IVar2 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fc47ae147ae147b);
    UIView::setBackgroundColor_(IVar1,IVar2);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar11),IVar1);
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
    UIStackView::setAxis_(IVar2,1);
    UIStackView::setAlignment_(IVar2,3);
    UIStackView::setDistribution_(IVar2,0);
    UIStackView::setSpacing_(IVar2,0x4020000000000000);
    UIStackView::setTranslatesAutoresizingMaskIntoConstraints_(IVar2,0);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar13),IVar2);
    IVar4 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    lVar14 = (long)_cj187bcjhbcj;
    uVar3 = *(undefined8 *)(self + lVar14);
    *(ID *)(self + lVar14) = IVar4;
    IVar4 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray,uVar3);
    lVar16 = (long)_cj188bcjhbcj;
    *(ID *)(self + lVar16) = IVar4;
    if (param_3[1] != *param_3) {
      uVar17 = 0;
      do {
        uVar3 = *(undefined8 *)(self + lVar16);
        IVar4 = NSNull::null((ID)&_OBJC_CLASS___NSNull);
        objc_stub::addObject_(uVar3,IVar4);
        uVar17 = uVar17 + 1;
      } while (uVar17 < (ulong)((param_3[1] - *param_3 >> 3) * -0x3333333333333333));
    }
    IVar4 = UIImageSymbolConfiguration::configurationWithPointSize_weight_scale_
                      ((ID)&_OBJC_CLASS___UIImageSymbolConfiguration,0x4035000000000000,5,3);
    if (param_3[1] != *param_3) {
      local_258 = 0;
      local_260 = 0;
      do {
        IVar5 = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,0);
        UIButton::setTranslatesAutoresizingMaskIntoConstraints_(IVar5,0);
        uVar3 = FUN_0004a320();
        UIButton::setBackgroundColor_(IVar5,uVar3);
        IVar6 = UIButton::layer(IVar5);
        UIButton::setCornerRadius_(IVar6,0x403a000000000000);
        UIButton::setClipsToBounds_(IVar5,1);
        UIButton::setTag_(IVar5,local_260);
        UIButton::setAdjustsImageWhenHighlighted_(IVar5,0);
        UIButton::setAccessibilityLabel_(IVar5,*(undefined8 *)(*param_3 + local_258 + 8));
        UIButton::addTarget_action_forControlEvents_(IVar5,self,"cj138bcjhbcj:",0x40);
        IVar6 = _objc_alloc_init(&_OBJC_CLASS___UIImageView);
        UIImageView::setTranslatesAutoresizingMaskIntoConstraints_(IVar6,0);
        UIImageView::setUserInteractionEnabled_(IVar6,0);
        UIImageView::setContentMode_(IVar6,1);
        UIImageView::setTag_(IVar6,100);
        pcVar7 = FUN_0003d6a4((undefined8 *)(*param_3 + local_258));
        IVar8 = FUN_0003d310(pcVar7);
        IVar8 = UIImage::systemImageNamed_withConfiguration_((ID)&_OBJC_CLASS___UIImage,IVar8,IVar4)
        ;
        UIImageView::setImage_(IVar6,IVar8);
        uVar3 = FUN_0004a2c0();
        UIImageView::setTintColor_(IVar6,uVar3);
        UIButton::addSubview_(IVar5,IVar6);
        IVar8 = UIButton::widthAnchor(IVar5);
        local_110 = UIButton::constraintEqualToConstant_(IVar8,0x404a000000000000);
        IVar9 = UIButton::heightAnchor(IVar5);
        local_108 = UIButton::constraintEqualToConstant_(IVar9,0x404a000000000000);
        IVar9 = UIImageView::centerXAnchor(IVar6);
        UIButton::centerXAnchor(IVar5);
        local_100 = UIImageView::constraintEqualToAnchor_(IVar9);
        IVar9 = UIImageView::centerYAnchor(IVar6);
        IVar10 = UIButton::centerYAnchor(IVar5);
        local_f8 = UIImageView::constraintEqualToAnchor_(IVar9,IVar10);
        IVar9 = UIImageView::widthAnchor(IVar6);
        local_f0 = UIImageView::constraintEqualToConstant_(IVar9,0x403a000000000000);
        IVar6 = UIImageView::heightAnchor(IVar6);
        local_e8 = UIImageView::constraintEqualToConstant_(IVar6,0x403a000000000000);
        IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_110,6);
        NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar6);
        UIStackView::addArrangedSubview_(IVar2,IVar8,IVar5);
        objc_stub::addObject_(*(undefined8 *)(self + lVar14),IVar5);
        local_260 = local_260 + 1;
        local_258 = local_258 + 0x28;
      } while (local_260 < (ulong)((param_3[1] - *param_3 >> 3) * -0x3333333333333333));
    }
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIView);
    lVar14 = (long)_cj191bcjhbcj;
    *(undefined8 *)(self + lVar14) = uVar3;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar14),0);
    IVar4 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fbeb851eb851eb8);
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar14),IVar4);
    IVar4 = objc_stub::layer(*(undefined8 *)(self + lVar14));
    objc_stub::setCornerRadius_(IVar4,0x4036000000000000);
    objc_stub::setClipsToBounds_(*(undefined8 *)(self + lVar14),1);
    objc_stub::setUserInteractionEnabled_(*(undefined8 *)(self + lVar14),1);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar11),*(undefined8 *)(self + lVar14));
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIImageView);
    lVar16 = (long)_cj192bcjhbcj;
    *(undefined8 *)(self + lVar16) = uVar3;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar16),0);
    objc_stub::setContentMode_(*(undefined8 *)(self + lVar16),1);
    objc_stub::setUserInteractionEnabled_(*(undefined8 *)(self + lVar16),0);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar14),*(undefined8 *)(self + lVar16));
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
    lVar18 = (long)_cj193bcjhbcj;
    *(undefined8 *)(self + lVar18) = uVar3;
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar18),0);
    IVar4 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x4031000000000000,
                       *(undefined8 *)PTR__UIFontWeightBold_00068388);
    objc_stub::setFont_(*(undefined8 *)(self + lVar18),IVar4);
    IVar4 = UIView::accentColor(self);
    if (IVar4 == 0) {
      IVar4 = FUN_0004a2d8();
    }
    objc_stub::setTextColor_(*(undefined8 *)(self + lVar18),IVar4);
    objc_stub::setUserInteractionEnabled_(*(undefined8 *)(self + lVar18),0);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar14),*(undefined8 *)(self + lVar18));
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIScrollView);
    lVar19 = (long)_scrollView;
    *(undefined8 *)(self + lVar19) = uVar3;
    IVar4 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setBackgroundColor_(*(undefined8 *)(self + lVar19),IVar4);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar19),0);
    objc_stub::setShowsVerticalScrollIndicator_(*(undefined8 *)(self + lVar19),0);
    objc_stub::setAlwaysBounceVertical_(*(undefined8 *)(self + lVar19),1);
    objc_stub::setClipsToBounds_(*(undefined8 *)(self + lVar19),1);
    objc_stub::setDelaysContentTouches_(*(undefined8 *)(self + lVar19),1);
    objc_stub::setCanCancelContentTouches_(*(undefined8 *)(self + lVar19),1);
    objc_stub::setDirectionalLockEnabled_(*(undefined8 *)(self + lVar19),1);
    objc_stub::setContentInsetAdjustmentBehavior_(*(undefined8 *)(self + lVar19),2);
    objc_stub::setContentInset_
              (*(undefined8 *)(self + lVar19),0x4010000000000000,0,0x4020000000000000,0);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar11),*(undefined8 *)(self + lVar19));
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
    lVar15 = (long)_cj190bcjhbcj;
    *(undefined8 *)(self + lVar15) = uVar3;
    objc_stub::setAxis_(*(undefined8 *)(self + lVar15),1);
    objc_stub::setSpacing_(*(undefined8 *)(self + lVar15),0x4020000000000000);
    objc_stub::setAlignment_(*(undefined8 *)(self + lVar15),0);
    objc_stub::setDistribution_(*(undefined8 *)(self + lVar15),0);
    objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(*(undefined8 *)(self + lVar15),0);
    objc_stub::setLayoutMargins_
              (*(undefined8 *)(self + lVar15),0x4010000000000000,0,0x4020000000000000,0);
    objc_stub::setLayoutMarginsRelativeArrangement_(*(undefined8 *)(self + lVar15),1);
    objc_stub::addSubview_(*(undefined8 *)(self + lVar19),*(undefined8 *)(self + lVar15));
    IVar4 = objc_stub::contentLayoutGuide(*(undefined8 *)(self + lVar13));
    IVar5 = objc_stub::frameLayoutGuide(*(undefined8 *)(self + lVar13));
    IVar6 = objc_stub::topAnchor(*(undefined8 *)(self + lVar12));
    objc_stub::topAnchor(*(undefined8 *)(self + lVar11));
    local_208 = objc_stub::constraintEqualToAnchor_(IVar6);
    IVar8 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar12));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar11));
    local_200 = objc_stub::constraintEqualToAnchor_(IVar8);
    IVar8 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar12));
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar11));
    local_1f8 = objc_stub::constraintEqualToAnchor_(IVar8);
    IVar8 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar12));
    local_1f0 = objc_stub::constraintEqualToConstant_(IVar8,0x4050000000000000);
    IVar8 = objc_stub::topAnchor(*(undefined8 *)(self + lVar13));
    objc_stub::topAnchor(*(undefined8 *)(self + lVar12));
    local_1e8 = objc_stub::constraintEqualToAnchor_(IVar8);
    IVar8 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar13));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar12));
    local_1e0 = objc_stub::constraintEqualToAnchor_(IVar8);
    IVar8 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar13));
    objc_stub::trailingAnchor(*(undefined8 *)(self + lVar12));
    local_1d8 = objc_stub::constraintEqualToAnchor_(IVar8);
    IVar8 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar13));
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar12));
    local_1d0 = objc_stub::constraintEqualToAnchor_(IVar8);
    IVar8 = UIStackView::topAnchor(IVar2);
    objc_stub::topAnchor(IVar4);
    local_1c8 = UIStackView::constraintEqualToAnchor_constant_(IVar8,0x4028000000000000);
    IVar8 = UIStackView::centerXAnchor(IVar2);
    objc_stub::centerXAnchor(IVar5);
    local_1c0 = UIStackView::constraintEqualToAnchor_(IVar8);
    IVar2 = UIStackView::bottomAnchor(IVar2);
    objc_stub::bottomAnchor(IVar4);
    local_1b8 = UIStackView::constraintEqualToAnchor_constant_(IVar2,0xc028000000000000);
    IVar2 = objc_stub::widthAnchor(IVar4);
    objc_stub::widthAnchor(IVar5);
    local_1b0 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = UIView::topAnchor(IVar1);
    objc_stub::topAnchor(*(undefined8 *)(self + lVar11));
    local_1a8 = UIView::constraintEqualToAnchor_constant_(IVar2,0x4032000000000000);
    IVar2 = UIView::bottomAnchor(IVar1);
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar11));
    local_1a0 = UIView::constraintEqualToAnchor_constant_(IVar2,0xc032000000000000);
    IVar2 = UIView::leadingAnchor(IVar1);
    objc_stub::trailingAnchor(*(undefined8 *)(self + lVar12));
    local_198 = UIView::constraintEqualToAnchor_(IVar2);
    IVar2 = UIView::widthAnchor(IVar1);
    local_190 = UIView::constraintEqualToConstant_(IVar2,0x3ff0000000000000);
    IVar2 = objc_stub::topAnchor(*(undefined8 *)(self + lVar14));
    objc_stub::topAnchor(*(undefined8 *)(self + lVar11));
    local_188 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4024000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar14));
    UIView::trailingAnchor(IVar1);
    local_180 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4024000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar14));
    objc_stub::trailingAnchor(*(undefined8 *)(self + lVar11));
    local_178 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc028000000000000);
    IVar2 = objc_stub::heightAnchor(*(undefined8 *)(self + lVar14));
    local_170 = objc_stub::constraintEqualToConstant_(IVar2,0x4046000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar16));
    objc_stub::leadingAnchor(*(undefined8 *)(self + lVar14));
    local_168 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x402c000000000000);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar16));
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar14));
    local_160 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar16));
    local_158 = objc_stub::constraintEqualToConstant_(IVar2,0x4034000000000000);
    IVar2 = objc_stub::heightAnchor(*(undefined8 *)(self + lVar16));
    local_150 = objc_stub::constraintEqualToConstant_(IVar2,0x4034000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar18));
    objc_stub::trailingAnchor(*(undefined8 *)(self + lVar16));
    local_148 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4020000000000000);
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar18));
    objc_stub::trailingAnchor(*(undefined8 *)(self + lVar14));
    local_140 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0xc030000000000000);
    IVar2 = objc_stub::centerYAnchor(*(undefined8 *)(self + lVar18));
    objc_stub::centerYAnchor(*(undefined8 *)(self + lVar14));
    local_138 = objc_stub::constraintEqualToAnchor_(IVar2);
    IVar2 = objc_stub::topAnchor(*(undefined8 *)(self + lVar19));
    objc_stub::bottomAnchor(*(undefined8 *)(self + lVar14));
    local_130 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4020000000000000);
    IVar2 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar19));
    UIView::trailingAnchor(IVar1);
    local_128 = objc_stub::constraintEqualToAnchor_constant_(IVar2,0x4024000000000000);
    IVar1 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar19));
    IVar2 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar11));
    local_120 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc028000000000000,IVar2);
    IVar1 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar19));
    IVar2 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar11));
    local_118 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc024000000000000,IVar2);
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_208,0x1f);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
    IVar1 = objc_stub::contentLayoutGuide(*(undefined8 *)(self + lVar19),IVar6);
    IVar2 = objc_stub::frameLayoutGuide(*(undefined8 *)(self + lVar19));
    IVar4 = objc_stub::topAnchor(*(undefined8 *)(self + lVar15));
    objc_stub::topAnchor(IVar1);
    local_230 = objc_stub::constraintEqualToAnchor_(IVar4);
    IVar4 = objc_stub::leadingAnchor(*(undefined8 *)(self + lVar15));
    objc_stub::leadingAnchor(IVar1);
    local_228 = objc_stub::constraintEqualToAnchor_(IVar4);
    IVar4 = objc_stub::trailingAnchor(*(undefined8 *)(self + lVar15));
    IVar5 = objc_stub::trailingAnchor(IVar1);
    local_220 = objc_stub::constraintEqualToAnchor_(IVar4,IVar5);
    IVar4 = objc_stub::bottomAnchor(*(undefined8 *)(self + lVar15));
    IVar1 = objc_stub::bottomAnchor(IVar1);
    local_218 = objc_stub::constraintEqualToAnchor_(IVar4,IVar1);
    IVar1 = objc_stub::widthAnchor(*(undefined8 *)(self + lVar15));
    IVar2 = objc_stub::widthAnchor(IVar2);
    local_210 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_230,5);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
    *(undefined8 *)(self + (long)_cj186bcjhbcj) = 0;
    UIView::cj197bcjhbcj(self);
    UIView::cj139bcjhbcj(self);
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIPanGestureRecognizer);
    IVar1 = UIPanGestureRecognizer::initWithTarget_action_(IVar1,self,"cj136bcjhbcj:");
    UIPanGestureRecognizer::setCancelsTouchesInView_(IVar1,1);
    UIPanGestureRecognizer::setDelaysTouchesBegan_(IVar1,0);
    UIPanGestureRecognizer::setMaximumNumberOfTouches_(IVar1,1);
    UIPanGestureRecognizer::setDelegate_(IVar1,self);
    objc_stub::addGestureRecognizer_(*(undefined8 *)(self + lVar14),IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return self;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_0003d310 @ 0003d310 =====
ID FUN_0003d310(undefined8 param_1)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  long lVar3;
  
  pcVar1 = FUN_00049c48(0x16);
  IVar2 = objc_stub::isEqualToString_(param_1,pcVar1);
  if ((int)IVar2 == 0) {
    pcVar1 = FUN_00049c48(0xb);
    IVar2 = objc_stub::isEqualToString_(param_1,pcVar1);
    if ((int)IVar2 == 0) {
      pcVar1 = FUN_00049c48(0x18);
      IVar2 = objc_stub::isEqualToString_(param_1,pcVar1);
      if ((int)IVar2 == 0) {
        pcVar1 = FUN_00049c48(0x19);
        IVar2 = objc_stub::isEqualToString_(param_1,pcVar1);
        if ((int)IVar2 == 0) {
          pcVar1 = FUN_00049c48(0x1a);
          IVar2 = objc_stub::isEqualToString_(param_1,pcVar1);
          if ((int)IVar2 == 0) {
            if ((DAT_0077619b & 1) == 0) {
              lVar3 = 0;
              do {
                (&DAT_0077618f)[lVar3] = (char)lVar3 + 0x88U ^ (&DAT_000651b2)[lVar3];
                lVar3 = lVar3 + 1;
              } while (lVar3 != 0xb);
              DAT_0077619a = 0;
              DAT_0077619b = 1;
            }
            IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_0077618f);
          }
          else {
            if ((DAT_0077618e & 1) == 0) {
              lVar3 = 0;
              do {
                (&DAT_00776172)[lVar3] = (char)lVar3 + 0x88U ^ (&DAT_00065196)[lVar3];
                lVar3 = lVar3 + 1;
              } while (lVar3 != 0x1b);
              DAT_0077618d = 0;
              DAT_0077618e = 1;
            }
            IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776172);
          }
        }
        else {
          if ((DAT_00776171 & 1) == 0) {
            uRam0000000000776168 = 0x6c6c69662e656c63;
            _DAT_00776160 = 0x7269632e6f666e69;
            DAT_00776170 = 0;
            DAT_00776171 = 1;
          }
          IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776160);
        }
      }
      else {
        if ((DAT_00776153 & 1) == 0) {
          lVar3 = 0;
          do {
            (&DAT_00776141)[lVar3] = (char)lVar3 + 0x88U ^ (&DAT_00065184)[lVar3];
            lVar3 = lVar3 + 1;
          } while (lVar3 != 0x11);
          DAT_00776152 = 0;
          DAT_00776153 = 1;
        }
        IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776141);
      }
    }
    else {
      if ((DAT_00776140 & 1) == 0) {
        lVar3 = 0;
        do {
          (&DAT_0077613a)[lVar3] = ((byte)lVar3 | 0x88) ^ (&DAT_0006517e)[lVar3];
          lVar3 = lVar3 + 1;
        } while (lVar3 != 5);
        DAT_0077613f = 0;
        DAT_00776140 = 1;
      }
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_0077613a);
    }
  }
  else {
    if ((DAT_00776139 & 1) == 0) {
      DAT_00776130 = 0x6c6c69662e657965;
      DAT_00776138 = 0;
      DAT_00776139 = 1;
    }
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776130);
  }
  return IVar2;
}

// ===== FUN_0003d6a4 @ 0003d6a4 =====
cfstringStruct * FUN_0003d6a4(undefined8 *param_1)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  
  IVar2 = objc_stub::length(*param_1);
  pcVar1 = &cf___;
  if ((cfstringStruct *)param_1[1] != (cfstringStruct *)0x0) {
    pcVar1 = (cfstringStruct *)param_1[1];
  }
  if (IVar2 != 0) {
    pcVar1 = (cfstringStruct *)*param_1;
  }
  return pcVar1;
}

// ===== cj001bcjhbcj::gestureRecognizerShouldBegin: @ 0003d6ec =====
/* Function Stack Size: 0x18 bytes */

undefined8
cj001bcjhbcj::gestureRecognizerShouldBegin_(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___UIPanGestureRecognizer);
  uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
  if ((uVar2 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    lVar3 = (long)_cj191bcjhbcj;
    objc_stub::locationInView_(param_3,*(undefined8 *)(param_1 + lVar3));
    objc_stub::bounds(*(undefined8 *)(param_1 + lVar3));
    uVar1 = _CGRectContainsPoint();
  }
  return uVar1;
}

// ===== cj001bcjhbcj::gestureRecognizer:shouldReceiveTouch: @ 0003d794 =====
/* Function Stack Size: 0x20 bytes */

ID cj001bcjhbcj::gestureRecognizer_shouldReceiveTouch_
             (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::view(param_4);
  IVar1 = objc_stub::isDescendantOfView_(IVar1,*(undefined8 *)(param_1 + _cj191bcjhbcj));
  return IVar1;
}

// ===== cj001bcjhbcj::gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer: @ 0003d7f0 =====
/* Function Stack Size: 0x20 bytes */

undefined8 cj001bcjhbcj::gestureRecognizer_shouldRecognizeSimultaneouslyWithGestureRecognizer_(void)

{
  return 0;
}

// ===== cj001bcjhbcj::cj136bcjhbcj: @ 0003d7f8 =====
/* Function Stack Size: 0x18 bytes */

undefined8
cj001bcjhbcj::cj136bcjhbcj_
          (undefined1 param_1_00 [16],double param_2,ID param_3,undefined8 param_4,
          undefined8 param_5)

{
  ID IVar1;
  double extraout_d0;
  double extraout_d0_00;
  double dVar2;
  
  IVar1 = objc_stub::superview(param_3,param_1_00._0_8_);
  if (IVar1 != 0) {
    objc_stub::translationInView_(param_5,IVar1);
    dVar2 = param_2;
    objc_stub::center(param_3);
    objc_stub::center(param_3);
    objc_stub::setCenter_(param_3,extraout_d0 + extraout_d0_00,param_2 + dVar2);
    objc_stub::setTranslation_inView_
              (param_5,*(undefined8 *)PTR__CGPointZero_00068548,
               *(undefined8 *)(PTR__CGPointZero_00068548 + 8),IVar1);
    cj131bcjhbcj(param_3);
    IVar1 = objc_stub::state(param_5);
    if (((IVar1 == 3) || (IVar1 = objc_stub::state(param_5), IVar1 == 4)) &&
       (IVar1 = cj198bcjhbcj(param_3), IVar1 != 0)) {
      IVar1 = cj198bcjhbcj(param_3);
      (**(code **)(IVar1 + 0x10))();
    }
  }
  return 0;
}

// ===== cj001bcjhbcj::cj115bcjhbcj @ 0003d948 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj115bcjhbcj(ID param_1)

{
  ID IVar1;
  
  cj132bcjhbcj(param_1);
  IVar1 = onClose(param_1);
  if (IVar1 != 0) {
    IVar1 = onClose(param_1);
    (**(code **)(IVar1 + 0x10))();
    return 0;
  }
  return 0;
}

// ===== cj001bcjhbcj::cj137bcjhbcj @ 0003d9d0 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj137bcjhbcj(ID param_1)

{
  ID IVar1;
  
  cj132bcjhbcj(param_1);
  IVar1 = cj199bcjhbcj(param_1);
  if (IVar1 != 0) {
    IVar1 = cj199bcjhbcj(param_1);
    (**(code **)(IVar1 + 0x10))();
    return 0;
  }
  return 0;
}

// ===== cj001bcjhbcj::cj138bcjhbcj: @ 0003da58 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::cj138bcjhbcj_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  long_long lVar2;
  
  IVar1 = objc_stub::tag(param_3);
  lVar2 = cj186bcjhbcj(param_1);
  if (IVar1 != lVar2) {
    cj132bcjhbcj(param_1);
    IVar1 = objc_stub::tag(param_3);
    setCj186bcjhbcj_(param_1,IVar1);
    lVar2 = cj186bcjhbcj(param_1);
    cj142bcjhbcj_rebuild_(param_1,lVar2,0);
    cj139bcjhbcj(param_1);
    IVar1 = scrollView(param_1);
    objc_stub::setContentOffset_animated_
              (IVar1,*(undefined8 *)PTR__CGPointZero_00068548,
               *(undefined8 *)(PTR__CGPointZero_00068548 + 8),0);
  }
  return 0;
}

// ===== cj001bcjhbcj::cj139bcjhbcj @ 0003db30 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj139bcjhbcj(ID param_1)

{
  long *plVar1;
  uint uVar2;
  ID IVar3;
  ID IVar4;
  long_long lVar5;
  ID self;
  cfstringStruct *pcVar6;
  cfstringStruct *pcVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ID local_98;
  ID local_90;
  
  local_90 = accentColor(param_1);
  if (local_90 == 0) {
    local_90 = FUN_0004a2d8();
  }
  uVar2 = FUN_000366a8(local_90);
  if (uVar2 == 0) {
    local_98 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  }
  else {
    local_98 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
  }
  lVar8 = (long)_cj187bcjhbcj;
  for (uVar9 = 0; IVar3 = objc_stub::count(*(undefined8 *)(param_1 + lVar8)), uVar9 < IVar3;
      uVar9 = uVar9 + 1) {
    IVar4 = objc_stub::objectAtIndexedSubscript_(*(undefined8 *)(param_1 + lVar8),uVar9);
    lVar5 = cj186bcjhbcj(param_1);
    objc_stub::setSelected_(IVar4,(ulong)(uVar9 == lVar5));
    self = objc_stub::viewWithTag_(IVar4,100);
    IVar3 = local_90;
    if (uVar9 != lVar5) {
      IVar3 = FUN_0004a320();
    }
    objc_stub::setBackgroundColor_(IVar4,IVar3);
    IVar3 = objc_stub::layer(IVar4);
    uVar11 = 0;
    if (uVar9 != lVar5) {
      uVar11 = 0x3ff0000000000000;
    }
    objc_stub::setBorderWidth_(IVar3,uVar11);
    IVar3 = UIColor::colorWithWhite_alpha_
                      ((ID)&_OBJC_CLASS___UIColor,0x3ff0000000000000,0x3fb999999999999a);
    uVar11 = _objc_retainAutorelease(IVar3);
    IVar3 = objc_stub::CGColor(uVar11);
    IVar4 = objc_stub::layer(IVar4);
    objc_stub::setBorderColor_(IVar4,IVar3);
    IVar3 = local_98;
    if (uVar9 != lVar5) {
      IVar3 = UIColor::colorWithWhite_alpha_
                        ((ID)&_OBJC_CLASS___UIColor,0x3fe8f5c28f5c28f6,0x3ff0000000000000,local_98);
    }
    objc_stub::setTintColor_(self,IVar3);
  }
  pcVar6 = FUN_00049adc(0);
  pcVar7 = FUN_00049c48(0x16);
  lVar5 = cj186bcjhbcj(param_1);
  if (-1 < (long)lVar5) {
    lVar5 = cj186bcjhbcj(param_1);
    plVar1 = (long *)(param_1 + (long)_tabList);
    if ((long)lVar5 < (plVar1[1] - *plVar1 >> 3) * -0x3333333333333333) {
      lVar5 = cj186bcjhbcj(param_1);
      puVar10 = (undefined8 *)(*plVar1 + lVar5 * 0x28);
      IVar3 = objc_stub::length(puVar10[1]);
      if (IVar3 != 0) {
        pcVar6 = (cfstringStruct *)puVar10[1];
      }
      pcVar7 = FUN_0003d6a4(puVar10);
    }
  }
  IVar3 = cj193bcjhbcj(param_1);
  objc_stub::setText_(IVar3,pcVar6);
  IVar3 = cj193bcjhbcj(param_1);
  objc_stub::setTextColor_(IVar3,local_90);
  IVar3 = UIImageSymbolConfiguration::configurationWithPointSize_weight_
                    ((ID)&_OBJC_CLASS___UIImageSymbolConfiguration,0x4031000000000000,7);
  IVar4 = FUN_0003d310(pcVar7);
  IVar3 = UIImage::systemImageNamed_withConfiguration_((ID)&_OBJC_CLASS___UIImage,IVar4,IVar3);
  IVar4 = cj192bcjhbcj(param_1);
  objc_stub::setImage_(IVar4,IVar3);
  IVar3 = cj192bcjhbcj(param_1);
  objc_stub::setTintColor_(IVar3,local_90);
  return 0;
}

// ===== cj001bcjhbcj::cj197bcjhbcj @ 0003e020 =====
/* Function Stack Size: 0x10 bytes */

void cj001bcjhbcj::cj197bcjhbcj(ID param_1)

{
  long_long lVar1;
  
  cj132bcjhbcj(param_1);
  lVar1 = cj186bcjhbcj(param_1);
  cj142bcjhbcj_rebuild_(param_1,lVar1,1);
  return;
}

// ===== cj001bcjhbcj::cj135bcjhbcj @ 0003e054 =====
/* Function Stack Size: 0x10 bytes */

long cj001bcjhbcj::cj135bcjhbcj(long param_1)

{
  return (((long *)(param_1 + _tabList))[1] - *(long *)(param_1 + _tabList) >> 3) *
         -0x3333333333333333;
}

// ===== cj001bcjhbcj::cj134bcjhbcj:selectedIndex: @ 0003e07c =====
/* Function Stack Size: 0x20 bytes */

void cj001bcjhbcj::cj134bcjhbcj_selectedIndex_
               (ID param_1,undefined8 param_2,long *param_3,long_long param_4)

{
  ID IVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  if ((long *)(param_1 + (long)_tabList) != param_3) {
    FUN_00048bf0((long *)(param_1 + (long)_tabList),(undefined8 *)*param_3,(undefined8 *)param_3[1])
    ;
  }
  if (((long)param_4 < 0) || ((param_3[1] - *param_3 >> 3) * -0x3333333333333333 <= (long)param_4))
  {
    param_4 = 0;
  }
  setCj186bcjhbcj_(param_1,param_4);
  lVar4 = (long)_cj187bcjhbcj;
  IVar1 = objc_stub::count(*(undefined8 *)(param_1 + lVar4));
  if (0 < (long)IVar1) {
    lVar2 = 0;
    lVar5 = 8;
    do {
      if ((param_3[1] - *param_3 >> 3) * -0x3333333333333333 <= lVar2) break;
      uVar3 = *(undefined8 *)(*param_3 + lVar5);
      IVar1 = objc_stub::objectAtIndexedSubscript_(*(undefined8 *)(param_1 + lVar4),lVar2);
      objc_stub::setAccessibilityLabel_(IVar1,uVar3);
      lVar2 = lVar2 + 1;
      IVar1 = objc_stub::count(*(undefined8 *)(param_1 + lVar4));
      lVar5 = lVar5 + 0x28;
    } while (lVar2 < (long)IVar1);
  }
  cj140bcjhbcj(param_1);
  cj197bcjhbcj(param_1);
  cj139bcjhbcj(param_1);
  return;
}

// ===== cj001bcjhbcj::cj140bcjhbcj @ 0003e1ac =====
/* Function Stack Size: 0x10 bytes */

void cj001bcjhbcj::cj140bcjhbcj(long param_1)

{
  long lVar1;
  ID IVar2;
  undefined **ppuVar3;
  long lVar4;
  
  ppuVar3 = &PTR__OBJC_CLASS___NSScanner_00774000;
  lVar4 = (long)_cj188bcjhbcj;
  lVar1 = *(long *)(param_1 + lVar4);
  if (lVar1 == 0) {
    IVar2 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    ppuVar3 = *(undefined ***)(param_1 + lVar4);
    *(ID *)(param_1 + lVar4) = IVar2;
    lVar1 = *(long *)(param_1 + lVar4);
  }
  IVar2 = objc_stub::count(lVar1,ppuVar3);
  if (0 < (long)IVar2) {
    lVar1 = 0;
    do {
      IVar2 = NSNull::null((ID)&_OBJC_CLASS___NSNull);
      objc_stub::setObject_atIndexedSubscript_(*(undefined8 *)(param_1 + lVar4),IVar2,lVar1);
      lVar1 = lVar1 + 1;
      IVar2 = objc_stub::count(*(undefined8 *)(param_1 + lVar4));
    } while (lVar1 < (long)IVar2);
  }
  return;
}

// ===== cj001bcjhbcj::cj141bcjhbcj: @ 0003e26c =====
/* Function Stack Size: 0x18 bytes */

void cj001bcjhbcj::cj141bcjhbcj_(long param_1,undefined8 param_2,long param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00068620;
  if (param_3 != 0) {
    lVar4 = (long)_scrollView;
    IVar1 = objc_stub::contentLayoutGuide(*(undefined8 *)(param_1 + lVar4));
    IVar2 = objc_stub::frameLayoutGuide(*(undefined8 *)(param_1 + lVar4));
    IVar3 = objc_stub::topAnchor(param_3);
    objc_stub::topAnchor(IVar1);
    local_90 = objc_stub::constraintEqualToAnchor_(IVar3);
    IVar3 = objc_stub::leadingAnchor(param_3);
    objc_stub::leadingAnchor(IVar1);
    local_88 = objc_stub::constraintEqualToAnchor_(IVar3);
    IVar3 = objc_stub::trailingAnchor(param_3);
    objc_stub::trailingAnchor(IVar1);
    local_80 = objc_stub::constraintEqualToAnchor_(IVar3);
    IVar3 = objc_stub::bottomAnchor(param_3);
    IVar1 = objc_stub::bottomAnchor(IVar1);
    local_78 = objc_stub::constraintEqualToAnchor_(IVar3,IVar1);
    IVar1 = objc_stub::widthAnchor(param_3);
    IVar2 = objc_stub::widthAnchor(IVar2);
    local_70 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,5);
    NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_68) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== cj001bcjhbcj::cj142bcjhbcj:rebuild: @ 0003e62c =====
/* Function Stack Size: 0x1c bytes */

ID cj001bcjhbcj::cj142bcjhbcj_rebuild_
             (ID param_1,undefined8 param_2,long_long param_3,ulong param_4)

{
  long *plVar1;
  ID IVar2;
  cfstringStruct *self;
  cfstringStruct *pcVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ID local_58;
  
  plVar1 = (long *)(param_1 + (long)_tabList);
  if (*plVar1 == plVar1[1]) {
    return param_1;
  }
  if (((long)param_3 < 0) || ((plVar1[1] - *plVar1 >> 3) * -0x3333333333333333 <= (long)param_3)) {
    param_3 = 0;
  }
  setCj186bcjhbcj_(param_1,param_3);
  lVar8 = (long)_cj188bcjhbcj;
  IVar2 = objc_stub::count(*(undefined8 *)(param_1 + lVar8));
  lVar6 = *plVar1;
  lVar5 = (plVar1[1] - lVar6 >> 3) * -0x3333333333333333;
  if ((long)IVar2 < lVar5) {
    do {
      uVar7 = *(undefined8 *)(param_1 + lVar8);
      NSNull::null((ID)&_OBJC_CLASS___NSNull);
      objc_stub::addObject_(uVar7);
      IVar2 = objc_stub::count(*(undefined8 *)(param_1 + lVar8));
      lVar6 = *plVar1;
      lVar5 = (plVar1[1] - lVar6 >> 3) * -0x3333333333333333;
    } while ((long)IVar2 < lVar5);
  }
  if ((long)param_3 < lVar5) {
    self = FUN_0003d6a4((undefined8 *)(lVar6 + param_3 * 0x28));
    pcVar3 = FUN_00049c48(0x19);
    IVar2 = objc_stub::isEqualToString_(self,pcVar3);
  }
  else {
    IVar2 = 0;
  }
  local_58 = objc_stub::objectAtIndexedSubscript_(*(undefined8 *)(param_1 + lVar8),param_3);
  if (((param_4 & 1) == 0) && ((IVar2 & 1) == 0)) {
    uVar7 = _objc_opt_class(&_OBJC_CLASS___UIStackView);
    uVar4 = _objc_opt_isKindOfClass(local_58,uVar7);
    if ((uVar4 & 1) != 0) goto LAB_0003e80c;
  }
  local_58 = cj143bcjhbcj_(param_1,param_3);
  objc_stub::setObject_atIndexedSubscript_(*(undefined8 *)(param_1 + lVar8),local_58,param_3);
LAB_0003e80c:
  lVar6 = (long)_cj190bcjhbcj;
  IVar2 = *(ID *)(param_1 + lVar6);
  if (IVar2 == local_58) {
    IVar2 = objc_stub::superview(local_58);
    lVar6 = (long)_scrollView;
    if (IVar2 != *(ID *)(param_1 + lVar6)) {
      objc_stub::addSubview_(*(undefined8 *)(param_1 + lVar6),local_58);
      cj141bcjhbcj_(param_1,local_58);
    }
  }
  else {
    objc_stub::removeFromSuperview(IVar2);
    *(ID *)(param_1 + lVar6) = local_58;
    lVar6 = (long)_scrollView;
    objc_stub::addSubview_(*(undefined8 *)(param_1 + lVar6),local_58);
    cj141bcjhbcj_(param_1,local_58);
  }
  objc_stub::setNeedsLayout(*(undefined8 *)(param_1 + lVar6));
  objc_stub::layoutIfNeeded(*(undefined8 *)(param_1 + lVar6));
  return 0;
}

// ===== cj001bcjhbcj::cj143bcjhbcj: @ 0003e904 =====
/* Function Stack Size: 0x18 bytes */

ID cj001bcjhbcj::cj143bcjhbcj_
             (ID param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5,
             ID param_6)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  ID self;
  ID IVar4;
  long_long lVar5;
  undefined8 uVar6;
  ID IVar7;
  undefined *self_00;
  ID IVar8;
  ID IVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 self_01;
  int *piVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  undefined *local_500;
  undefined8 local_4f8;
  code *local_4f0;
  undefined *puStack_4e8;
  undefined1 auStack_4e0 [8];
  undefined1 auStack_4d8 [8];
  undefined4 local_4d0 [2];
  ID local_4c8;
  ID local_4c0;
  ID local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  undefined8 local_488;
  undefined8 local_480;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined1 local_448;
  undefined1 auStack_440 [8];
  undefined *local_438;
  undefined8 local_430;
  code *local_428;
  undefined *puStack_420;
  undefined1 auStack_418 [8];
  undefined4 local_410 [2];
  ID local_408;
  ID local_400;
  ID local_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined1 local_388;
  undefined *local_380;
  undefined8 local_378;
  code *local_370;
  undefined *puStack_368;
  undefined1 auStack_360 [8];
  undefined4 local_358 [2];
  ID local_350;
  ID local_348;
  ID local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined1 local_2d0;
  undefined *local_2c8;
  undefined8 local_2c0;
  code *local_2b8;
  undefined *local_2b0;
  undefined1 auStack_2a8 [8];
  undefined4 local_2a0 [2];
  ID local_298;
  ID local_290;
  ID local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined1 local_218;
  undefined *local_210;
  undefined8 local_208;
  code *local_200;
  undefined *local_1f8;
  undefined1 auStack_1f0 [8];
  undefined4 local_1e8 [2];
  ID local_1e0;
  ID local_1d8;
  ID local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 local_160;
  undefined1 auStack_158 [8];
  cfstringStruct *local_150;
  cfstringStruct *local_148;
  ID local_140;
  ID local_138;
  ID local_130;
  ID local_128;
  ID local_120;
  ID local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  long local_a0;
  
  local_a0 = *(long *)PTR____stack_chk_guard_00068620;
  self = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
  UIStackView::setAxis_(self,1);
  UIStackView::setSpacing_(self,0x4020000000000000);
  UIStackView::setAlignment_(self,0);
  UIStackView::setDistribution_(self,0);
  UIStackView::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
  UIStackView::setLayoutMargins_(self,0x4010000000000000,0,0x4020000000000000,0);
  IVar4 = UIStackView::setLayoutMarginsRelativeArrangement_(self,1);
  lVar11 = *(long *)(param_1 + (long)_tabList) + param_3 * 0x28;
  piVar12 = *(int **)(lVar11 + 0x10);
  piVar1 = *(int **)(lVar11 + 0x18);
  if (piVar12 != piVar1) {
    uVar14 = *(undefined8 *)PTR__UIFontWeightBold_00068388;
    do {
      iVar2 = *piVar12;
      if (iVar2 < 4) {
        if (iVar2 == 1) {
          if (*(long *)(piVar12 + 6) == 0) {
            bVar3 = 0;
          }
          else {
            bVar3 = (**(code **)(*(long *)(piVar12 + 6) + 0x10))();
          }
          IVar4 = _objc_alloc(&objc::class_t::cj007bcjhbcj);
          IVar8 = *(ID *)(piVar12 + 4);
          IVar9 = accentColor(param_1);
          IVar4 = cj007bcjhbcj::initWithTitle_initialValue_tintColor_(IVar4,IVar8,bVar3,IVar9);
          FUN_00048228((undefined4 *)&local_130,piVar12);
          _objc_initWeak(auStack_158,param_1);
          local_210 = PTR___NSConcreteStackBlock_000685f0;
          local_208 = 0xc6000000;
          local_200 = FUN_0003fad0;
          local_1f8 = &DAT_007691f8;
          local_1e8[0] = (undefined4)local_130;
          local_1e0 = local_128;
          local_1d8 = local_120;
          local_1d0 = local_118;
          local_1c8 = local_110;
          local_1c0 = local_108;
          local_1b8 = local_100;
          local_1b0 = local_f8;
          local_1a8 = local_f0;
          local_1a0 = local_e8;
          local_198 = local_e0;
          local_190 = local_d8;
          local_188 = local_d0;
          local_180 = local_c8;
          local_178 = local_c0;
          local_170 = local_b8;
          local_168 = local_b0;
          local_160 = local_a8;
          _objc_copyWeak(auStack_1f0,auStack_158);
          cj007bcjhbcj::setCj201bcjhbcj_(IVar4,(ID)&local_210,bVar3);
          UIStackView::addArrangedSubview_(self,IVar4);
          _objc_destroyWeak(auStack_1f0);
          FUN_00048320(local_1e8);
          _objc_destroyWeak(auStack_158);
        }
        else if (iVar2 == 2) {
          if (*(long *)(piVar12 + 0xc) == 0) {
            fVar13 = 0.0;
          }
          else {
            fVar13 = (float)(**(code **)(*(long *)(piVar12 + 0xc) + 0x10))();
          }
          IVar4 = _objc_alloc(&objc::class_t::cj008bcjhbcj);
          IVar8 = *(ID *)(piVar12 + 4);
          fVar15 = (float)piVar12[10];
          fVar16 = (float)piVar12[0xb];
          IVar9 = accentColor(param_1);
          IVar4 = cj008bcjhbcj::initWithTitle_min_max_initialValue_tintColor_
                            (IVar4,IVar8,fVar15,fVar16,fVar13,IVar9);
          uVar10 = (undefined4)IVar9;
          FUN_00048228((undefined4 *)&local_130,piVar12);
          _objc_initWeak(auStack_158,param_1);
          local_2c8 = PTR___NSConcreteStackBlock_000685f0;
          local_2c0 = 0xc6000000;
          local_2b8 = FUN_0003fbf0;
          local_2b0 = &DAT_00769228;
          local_2a0[0] = (undefined4)local_130;
          local_298 = local_128;
          local_290 = local_120;
          local_288 = local_118;
          local_280 = local_110;
          local_278 = local_108;
          local_270 = local_100;
          local_268 = local_f8;
          local_260 = local_f0;
          local_258 = local_e8;
          local_250 = local_e0;
          local_248 = local_d8;
          local_240 = local_d0;
          local_238 = local_c8;
          local_230 = local_c0;
          local_228 = local_b8;
          local_220 = local_b0;
          local_218 = local_a8;
          _objc_copyWeak(auStack_2a8,auStack_158);
          cj008bcjhbcj::setCj201bcjhbcj_(IVar4,(ID)&local_2c8,uVar10);
          UIStackView::addArrangedSubview_(self,IVar4);
          _objc_destroyWeak(auStack_2a8);
          FUN_00048320(local_2a0);
          _objc_destroyWeak(auStack_158);
        }
        else {
          if (iVar2 != 3) goto LAB_0003f738;
          if (*(long *)(piVar12 + 0x12) == 0) {
            lVar5 = 0;
          }
          else {
            lVar5 = (**(code **)(*(long *)(piVar12 + 0x12) + 0x10))();
          }
          IVar4 = _objc_alloc(&objc::class_t::cj009bcjhbcj);
          IVar8 = *(ID *)(piVar12 + 4);
          IVar9 = *(ID *)(piVar12 + 0x10);
          param_6 = accentColor(param_1);
          IVar4 = cj009bcjhbcj::initWithTitle_options_initialIndex_tintColor_
                            (IVar4,IVar8,IVar9,lVar5,param_6);
          uVar10 = (undefined4)IVar9;
          FUN_00048228((undefined4 *)&local_130,piVar12);
          _objc_initWeak(auStack_158,param_1);
          local_380 = PTR___NSConcreteStackBlock_000685f0;
          local_378 = 0xc6000000;
          local_370 = FUN_0003fcb4;
          puStack_368 = &DAT_00769258;
          local_358[0] = (undefined4)local_130;
          local_350 = local_128;
          local_348 = local_120;
          local_340 = local_118;
          local_338 = local_110;
          local_330 = local_108;
          local_328 = local_100;
          local_320 = local_f8;
          local_318 = local_f0;
          local_310 = local_e8;
          local_308 = local_e0;
          local_300 = local_d8;
          local_2f8 = local_d0;
          local_2f0 = local_c8;
          local_2e8 = local_c0;
          local_2e0 = local_b8;
          local_2d8 = local_b0;
          local_2d0 = local_a8;
          _objc_copyWeak(auStack_360,auStack_158);
          cj009bcjhbcj::setCj201bcjhbcj_(IVar4,(ID)&local_380,uVar10);
          UIStackView::addArrangedSubview_(self,IVar4);
          _objc_destroyWeak(auStack_360);
          FUN_00048320(local_358);
          _objc_destroyWeak(auStack_158);
        }
        FUN_00048320(&local_130);
LAB_0003f734:
        IVar4 = 0;
      }
      else {
        if (5 < iVar2) {
          if (iVar2 == 6) {
            IVar4 = _objc_alloc(&objc::class_t::cj004bcjhbcj);
            IVar4 = cj004bcjhbcj::initWithTitle_getter_live_
                              (IVar4,*(ID *)(piVar12 + 4),*(ID *)(piVar12 + 0x20),
                               (uint)*(byte *)(piVar12 + 0x22),(bool)param_6);
            UIStackView::addArrangedSubview_(self,IVar4);
          }
          else {
            if (iVar2 != 7) goto LAB_0003f738;
            self_01 = *(undefined8 *)(piVar12 + 4);
            IVar4 = _objc_alloc(&_OBJC_CLASS___UIView);
            IVar4 = UIView::initWithFrame_
                              (IVar4,*(undefined8 *)PTR__CGRectZero_00068568,
                               *(undefined8 *)(PTR__CGRectZero_00068568 + 8),
                               *(undefined8 *)(PTR__CGRectZero_00068568 + 0x10),
                               *(undefined8 *)(PTR__CGRectZero_00068568 + 0x18));
            UIView::setTranslatesAutoresizingMaskIntoConstraints_(IVar4,0);
            IVar9 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
            UIView::setBackgroundColor_(IVar4,IVar9);
            IVar9 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
            UILabel::setTranslatesAutoresizingMaskIntoConstraints_(IVar9,0);
            IVar8 = objc_stub::uppercaseString(self_01);
            UILabel::setText_(IVar9,IVar8);
            IVar8 = UIFont::systemFontOfSize_weight_
                              ((ID)&_OBJC_CLASS___UIFont,0x4026000000000000,uVar14);
            UILabel::setFont_(IVar9,IVar8);
            uVar6 = FUN_0004a2c0();
            UILabel::setTextColor_(IVar9,uVar6);
            UIView::addSubview_(IVar4,IVar9);
            IVar8 = UILabel::leadingAnchor(IVar9);
            UIView::leadingAnchor(IVar4);
            local_130 = UILabel::constraintEqualToAnchor_constant_(IVar8,0x4018000000000000);
            IVar8 = UILabel::trailingAnchor(IVar9);
            UIView::trailingAnchor(IVar4);
            local_128 = UILabel::constraintEqualToAnchor_constant_(IVar8,0xc018000000000000);
            IVar8 = UILabel::topAnchor(IVar9);
            IVar7 = UIView::topAnchor(IVar4);
            local_120 = UILabel::constraintEqualToAnchor_constant_(IVar8,0x4018000000000000,IVar7);
            IVar9 = UILabel::bottomAnchor(IVar9);
            IVar8 = UIView::bottomAnchor(IVar4);
            local_118 = UILabel::constraintEqualToAnchor_constant_(IVar9,0xc000000000000000,IVar8);
            IVar9 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_130,4);
            NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar9);
            UIStackView::addArrangedSubview_(self,self_01,IVar4);
          }
          goto LAB_0003f734;
        }
        if (iVar2 == 4) {
          self_00 = PTR____NSArray0__struct_00068300;
          if (*(long *)(piVar12 + 0x18) != 0) {
            self_00 = (undefined *)(**(code **)(*(long *)(piVar12 + 0x18) + 0x10))();
          }
          IVar4 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
          for (lVar11 = 0; IVar9 = objc_stub::count(*(undefined8 *)(piVar12 + 0x16)),
              lVar11 < (long)IVar9; lVar11 = lVar11 + 1) {
            IVar9 = objc_stub::objectAtIndexedSubscript_(*(undefined8 *)(piVar12 + 0x16),lVar11);
            IVar8 = objc_stub::count(self_00);
            if (lVar11 < (long)IVar8) {
              IVar8 = objc_stub::objectAtIndexedSubscript_(self_00,lVar11);
              IVar8 = objc_stub::boolValue(IVar8);
            }
            else {
              IVar8 = 0;
            }
            local_150 = &cf_title;
            local_148 = &cf_initial;
            local_140 = IVar9;
            local_138 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar8);
            IVar9 = NSDictionary::dictionaryWithObjects_forKeys_count_
                              ((ID)&_OBJC_CLASS___NSDictionary,&local_140,&local_150,2);
            NSMutableArray::addObject_(IVar4,IVar9);
          }
          IVar9 = accentColor(param_1);
          if (IVar9 == 0) {
            IVar9 = FUN_0004a2d8();
          }
          FUN_00048228((undefined4 *)&local_130,piVar12);
          _objc_initWeak(auStack_158,param_1);
          IVar8 = _objc_alloc(&objc::class_t::cj006bcjhbcj);
          local_438 = PTR___NSConcreteStackBlock_000685f0;
          local_430 = 0xc6000000;
          local_428 = FUN_0003fd78;
          puStack_420 = &DAT_00769288;
          local_410[0] = (undefined4)local_130;
          local_408 = local_128;
          local_400 = local_120;
          local_3f8 = local_118;
          local_3f0 = local_110;
          uStack_3e8 = local_108;
          local_3e0 = local_100;
          local_3d8 = local_f8;
          local_3d0 = local_f0;
          local_3c8 = local_e8;
          local_3c0 = local_e0;
          local_3b8 = local_d8;
          local_3b0 = local_d0;
          local_3a8 = local_c8;
          local_3a0 = local_c0;
          local_398 = local_b8;
          local_390 = local_b0;
          local_388 = local_a8;
          _objc_copyWeak(auStack_418,auStack_158);
          IVar4 = cj006bcjhbcj::initWithItems_tintColor_cj201bcjhbcj_
                            (IVar8,IVar4,IVar9,(ID)&local_438,(int)param_6);
          UIStackView::addArrangedSubview_(self,IVar4);
          _objc_destroyWeak(auStack_418);
          FUN_00048320(local_410);
          _objc_destroyWeak(auStack_158);
          FUN_00048320(&local_130);
          goto LAB_0003f734;
        }
        if (iVar2 == 5) {
          if (*(long *)(piVar12 + 0x1c) == 0) {
            IVar4 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
          }
          else {
            IVar4 = (**(code **)(*(long *)(piVar12 + 0x1c) + 0x10))();
          }
          IVar9 = _objc_alloc(&objc::class_t::cj002bcjhbcj);
          IVar9 = cj002bcjhbcj::initWithTitle_color_(IVar9,*(ID *)(piVar12 + 4),IVar4);
          uVar10 = (undefined4)IVar4;
          FUN_00048228((undefined4 *)&local_130,piVar12);
          _objc_initWeak(auStack_158,param_1);
          _objc_initWeak(auStack_440,IVar9);
          local_500 = PTR___NSConcreteStackBlock_000685f0;
          local_4f8 = 0xc6000000;
          local_4f0 = FUN_0003fe3c;
          puStack_4e8 = &DAT_007692b8;
          local_4d0[0] = (undefined4)local_130;
          local_4c8 = local_128;
          local_4c0 = local_120;
          local_4b8 = local_118;
          local_4b0 = local_110;
          uStack_4a8 = local_108;
          local_4a0 = local_100;
          local_498 = local_f8;
          local_490 = local_f0;
          local_488 = local_e8;
          local_480 = local_e0;
          local_478 = local_d8;
          local_470 = local_d0;
          local_468 = local_c8;
          local_460 = local_c0;
          local_458 = local_b8;
          local_450 = local_b0;
          local_448 = local_a8;
          _objc_copyWeak(auStack_4e0,auStack_158);
          _objc_copyWeak(auStack_4d8,auStack_440);
          cj002bcjhbcj::setCj200bcjhbcj_(IVar9,(ID)&local_500,uVar10);
          UIStackView::addArrangedSubview_(self,IVar9);
          _objc_destroyWeak(auStack_4d8);
          _objc_destroyWeak(auStack_4e0);
          FUN_00048320(local_4d0);
          _objc_destroyWeak(auStack_440);
          _objc_destroyWeak(auStack_158);
          FUN_00048320(&local_130);
          goto LAB_0003f734;
        }
      }
LAB_0003f738:
      piVar12 = piVar12 + 0x24;
    } while (piVar12 != piVar1);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 != local_a0) {
    ___stack_chk_fail(IVar4);
  }
  return self;
}

// ===== FUN_0003fad0 @ 0003fad0 =====
undefined8 FUN_0003fad0(long param_1)

{
  ID IVar1;
  
  if (*(long *)(param_1 + 0x48) != 0) {
    (**(code **)(*(long *)(param_1 + 0x48) + 0x10))();
  }
  IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  if (IVar1 != 0) {
    IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
    (**(code **)(IVar1 + 0x10))();
    return 0;
  }
  return 0;
}

// ===== FUN_0003fb94 @ 0003fb94 =====
void FUN_0003fb94(long param_1,long param_2)

{
  _objc_copyWeak(param_1 + 0x20,param_2 + 0x20);
  FUN_00048228((undefined4 *)(param_1 + 0x28),(undefined4 *)(param_2 + 0x28));
  return;
}

// ===== FUN_0003fbc8 @ 0003fbc8 =====
void FUN_0003fbc8(long param_1)

{
  FUN_00048320(param_1 + 0x28);
  _objc_destroyWeak(param_1 + 0x20);
  return;
}

// ===== FUN_0003fbf0 @ 0003fbf0 =====
undefined8 FUN_0003fbf0(long param_1)

{
  ID IVar1;
  
  if (*(long *)(param_1 + 0x60) != 0) {
    (**(code **)(*(long *)(param_1 + 0x60) + 0x10))();
  }
  IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  if (IVar1 != 0) {
    IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
    (**(code **)(IVar1 + 0x10))();
    return 0;
  }
  return 0;
}

// ===== FUN_0003fcb4 @ 0003fcb4 =====
undefined8 FUN_0003fcb4(long param_1)

{
  ID IVar1;
  
  if (*(long *)(param_1 + 0x78) != 0) {
    (**(code **)(*(long *)(param_1 + 0x78) + 0x10))();
  }
  IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  if (IVar1 != 0) {
    IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
    (**(code **)(IVar1 + 0x10))();
    return 0;
  }
  return 0;
}

// ===== FUN_0003fd78 @ 0003fd78 =====
undefined8 FUN_0003fd78(long param_1)

{
  ID IVar1;
  
  if (*(long *)(param_1 + 0x90) != 0) {
    (**(code **)(*(long *)(param_1 + 0x90) + 0x10))();
  }
  IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  if (IVar1 != 0) {
    IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
    (**(code **)(IVar1 + 0x10))();
    return 0;
  }
  return 0;
}

// ===== FUN_0003fe3c @ 0003fe3c =====
undefined8 FUN_0003fe3c(long param_1)

{
  ID IVar1;
  
  if (*(long *)(param_1 + 0xa0) == 0) {
    IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  }
  else {
    IVar1 = (**(code **)(*(long *)(param_1 + 0xa0) + 0x10))();
  }
  objc_stub::cj133bcjhbcj_getter_setter_row_current_
            (*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x40),
             *(undefined8 *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xa8),
             *(undefined8 *)(param_1 + 0x28),IVar1);
  return 0;
}

// ===== FUN_0003ff08 @ 0003ff08 =====
void FUN_0003ff08(long param_1,long param_2)

{
  _objc_copyWeak(param_1 + 0x20,param_2 + 0x20);
  _objc_copyWeak(param_1 + 0x28,param_2 + 0x28);
  FUN_00048228((undefined4 *)(param_1 + 0x30),(undefined4 *)(param_2 + 0x30));
  return;
}

// ===== FUN_0003ff48 @ 0003ff48 =====
void FUN_0003ff48(long param_1)

{
  FUN_00048320(param_1 + 0x30);
  _objc_destroyWeak(param_1 + 0x28);
  _objc_destroyWeak(param_1 + 0x20);
  return;
}

// ===== cj001bcjhbcj::cj132bcjhbcj @ 0003ff78 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj132bcjhbcj(ID param_1)

{
  ID IVar1;
  
  IVar1 = cj189bcjhbcj(param_1);
  if (IVar1 != 0) {
    IVar1 = cj189bcjhbcj(param_1);
    objc_stub::removeFromSuperview(IVar1);
    setCj189bcjhbcj_(param_1,0);
    IVar1 = scrollView(param_1);
    objc_stub::setScrollEnabled_(IVar1,1);
    return 0;
  }
  return 0;
}

// ===== cj001bcjhbcj::cj133bcjhbcj:getter:setter:row:current: @ 00040028 =====
/* Function Stack Size: 0x38 bytes */

void cj001bcjhbcj::cj133bcjhbcj_getter_setter_row_current_
               (ID param_1,undefined8 param_2,ID param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,ID param_7)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined4 uVar5;
  long lVar6;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  undefined1 auStack_f0 [8];
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  cj132bcjhbcj(param_1);
  IVar2 = _objc_alloc(&objc::class_t::cj003bcjhbcj);
  IVar2 = cj003bcjhbcj::initWithTitle_color_(IVar2,param_3,param_7);
  uVar5 = (undefined4)param_7;
  _objc_initWeak(auStack_a8,param_1);
  _objc_initWeak(auStack_b0,param_6);
  puVar1 = PTR___NSConcreteStackBlock_000685f0;
  local_e8 = PTR___NSConcreteStackBlock_000685f0;
  local_e0 = 0xc2000000;
  local_d8 = FUN_00040520;
  puStack_d0 = &DAT_007692e8;
  local_c8 = param_5;
  _objc_copyWeak(auStack_c0,auStack_b0);
  _objc_copyWeak(auStack_b8,auStack_a8);
  cj003bcjhbcj::setOnChange_(IVar2,(ID)&local_e8,uVar5);
  local_110 = puVar1;
  local_108 = 0xc2000000;
  local_100 = FUN_000406a8;
  puStack_f8 = &DAT_00769318;
  _objc_copyWeak(auStack_f0,auStack_a8);
  cj003bcjhbcj::setOnClose_(IVar2,(ID)&local_110,uVar5);
  lVar6 = (long)_cj196bcjhbcj;
  objc_stub::addSubview_(*(undefined8 *)(param_1 + lVar6),IVar2);
  IVar3 = objc_stub::topAnchor(IVar2);
  objc_stub::topAnchor(*(undefined8 *)(param_1 + lVar6));
  local_a0 = objc_stub::constraintEqualToAnchor_(IVar3);
  IVar3 = objc_stub::leadingAnchor(IVar2);
  objc_stub::leadingAnchor(*(undefined8 *)(param_1 + lVar6));
  local_98 = objc_stub::constraintEqualToAnchor_(IVar3);
  IVar3 = objc_stub::trailingAnchor(IVar2);
  IVar4 = objc_stub::trailingAnchor(*(undefined8 *)(param_1 + lVar6));
  local_90 = objc_stub::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = objc_stub::bottomAnchor(IVar2);
  IVar4 = objc_stub::bottomAnchor(*(undefined8 *)(param_1 + lVar6));
  local_88 = objc_stub::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a0,4);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar3);
  setCj189bcjhbcj_(param_1,IVar2);
  IVar2 = scrollView(param_1);
  objc_stub::setScrollEnabled_(IVar2,0);
  _objc_destroyWeak(auStack_f0);
  _objc_destroyWeak(auStack_b8);
  _objc_destroyWeak(auStack_c0);
  _objc_destroyWeak(local_c8,auStack_b0);
  _objc_destroyWeak(auStack_a8);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00040520 @ 00040520 =====
undefined8 FUN_00040520(long param_1,long param_2)

{
  long lVar1;
  ID IVar2;
  
  if (param_2 != 0) {
    lVar1 = *(long *)(param_1 + 0x20);
    if (lVar1 != 0) {
      (**(code **)(lVar1 + 0x10))(lVar1,param_2);
    }
    objc_stub::cj107bcjhbcj_(*(undefined8 *)(param_1 + 0x28),param_2);
    objc_stub::cj139bcjhbcj(*(undefined8 *)(param_1 + 0x30));
    IVar2 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x30));
    if (IVar2 != 0) {
      IVar2 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x30));
      (**(code **)(IVar2 + 0x10))();
    }
  }
  return 0;
}

// ===== FUN_00040634 @ 00040634 =====
void FUN_00040634(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x20),*(void **)(param_2 + 0x20),7);
  _objc_copyWeak(param_1 + 0x28,param_2 + 0x28);
  _objc_copyWeak(param_1 + 0x30,param_2 + 0x30);
  return;
}

// ===== FUN_00040678 @ 00040678 =====
undefined8 FUN_00040678(long param_1)

{
  _objc_destroyWeak(param_1 + 0x30);
  _objc_destroyWeak(param_1 + 0x28);
  return 0;
}

// ===== FUN_000406a8 @ 000406a8 =====
undefined8 FUN_000406a8(long param_1)

{
  ID IVar1;
  
  objc_stub::cj132bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  objc_stub::cj140bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  if (IVar1 != 0) {
    IVar1 = objc_stub::cj198bcjhbcj(*(undefined8 *)(param_1 + 0x20));
    (**(code **)(IVar1 + 0x10))();
  }
  objc_stub::cj197bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  objc_stub::cj139bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  return 0;
}

// ===== cj001bcjhbcj::cj196bcjhbcj @ 000407b8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj196bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj196bcjhbcj);
}

// ===== cj001bcjhbcj::setCj196bcjhbcj: @ 000407c8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj196bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj196bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj194bcjhbcj @ 00040804 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj194bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj194bcjhbcj);
}

// ===== cj001bcjhbcj::setCj194bcjhbcj: @ 00040814 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj194bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj194bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj195bcjhbcj @ 00040850 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj195bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj195bcjhbcj);
}

// ===== cj001bcjhbcj::setCj195bcjhbcj: @ 00040860 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj195bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj195bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj191bcjhbcj @ 0004089c =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj191bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj191bcjhbcj);
}

// ===== cj001bcjhbcj::setCj191bcjhbcj: @ 000408ac =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj191bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj191bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj192bcjhbcj @ 000408e8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj192bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj192bcjhbcj);
}

// ===== cj001bcjhbcj::setCj192bcjhbcj: @ 000408f8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj192bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj192bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj193bcjhbcj @ 00040934 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj193bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj193bcjhbcj);
}

// ===== cj001bcjhbcj::setCj193bcjhbcj: @ 00040944 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj193bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj193bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj187bcjhbcj @ 00040980 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj187bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj187bcjhbcj);
}

// ===== cj001bcjhbcj::setCj187bcjhbcj: @ 00040990 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj187bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj187bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::scrollView @ 000409cc =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::scrollView(long param_1)

{
  return *(undefined8 *)(param_1 + _scrollView);
}

// ===== cj001bcjhbcj::setScrollView: @ 000409dc =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setScrollView_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _scrollView) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj190bcjhbcj @ 00040a18 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj190bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj190bcjhbcj);
}

// ===== cj001bcjhbcj::setCj190bcjhbcj: @ 00040a28 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj190bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj190bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj188bcjhbcj @ 00040a64 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj188bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj188bcjhbcj);
}

// ===== cj001bcjhbcj::setCj188bcjhbcj: @ 00040a74 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj188bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj188bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj189bcjhbcj @ 00040ab0 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj189bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj189bcjhbcj);
}

// ===== cj001bcjhbcj::setCj189bcjhbcj: @ 00040ac0 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setCj189bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj189bcjhbcj) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::cj186bcjhbcj @ 00040afc =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj186bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj186bcjhbcj);
}

// ===== cj001bcjhbcj::setCj186bcjhbcj: @ 00040b0c =====
/* Function Stack Size: 0x18 bytes */

void cj001bcjhbcj::setCj186bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj186bcjhbcj) = param_3;
  return;
}

// ===== cj001bcjhbcj::onClose @ 00040b1c =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::onClose(long param_1)

{
  return *(undefined8 *)(param_1 + _onClose);
}

// ===== cj001bcjhbcj::setOnClose: @ 00040b2c =====
/* Function Stack Size: 0x18 bytes */

void cj001bcjhbcj::setOnClose_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _onClose) = param_3;
  return;
}

// ===== cj001bcjhbcj::cj199bcjhbcj @ 00040b38 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj199bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj199bcjhbcj);
}

// ===== cj001bcjhbcj::setCj199bcjhbcj: @ 00040b48 =====
/* Function Stack Size: 0x18 bytes */

void cj001bcjhbcj::setCj199bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj199bcjhbcj) = param_3;
  return;
}

// ===== cj001bcjhbcj::cj198bcjhbcj @ 00040b54 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::cj198bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj198bcjhbcj);
}

// ===== cj001bcjhbcj::setCj198bcjhbcj: @ 00040b64 =====
/* Function Stack Size: 0x18 bytes */

void cj001bcjhbcj::setCj198bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj198bcjhbcj) = param_3;
  return;
}

// ===== cj001bcjhbcj::accentColor @ 00040b70 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj001bcjhbcj::accentColor(long param_1)

{
  return *(undefined8 *)(param_1 + _accentColor);
}

// ===== cj001bcjhbcj::setAccentColor: @ 00040b80 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj001bcjhbcj::setAccentColor_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _accentColor) = param_3;
  return 0;
}

// ===== cj001bcjhbcj::.cxx_destruct @ 00040bbc =====
/* Function Stack Size: 0x10 bytes */

void cj001bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _accentColor) = 0;
  *(undefined8 *)(param_1 + _cj198bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj199bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _onClose) = 0;
  *(undefined8 *)(param_1 + _cj189bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj188bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj190bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _scrollView) = 0;
  *(undefined8 *)(param_1 + _cj187bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj193bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj192bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj191bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj195bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj194bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj196bcjhbcj) = 0;
  FUN_00049428((undefined8 *)(param_1 + _tabList));
  return;
}

// ===== cj001bcjhbcj::.cxx_construct @ 00040d10 =====
/* Function Stack Size: 0x10 bytes */

ID cj001bcjhbcj::_cxx_construct(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + _tabList);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  return param_1;
}

// ===== cj000bcjhbcj::accentColor @ 00040d28 =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::accentColor(ID param_1)

{
  ID IVar1;
  
  IVar1 = cj178bcjhbcj(param_1);
  if (IVar1 == 0) {
    IVar1 = cj152bcjhbcj(param_1);
    setCj178bcjhbcj_(param_1,IVar1);
  }
  IVar1 = cj178bcjhbcj(param_1);
  if (IVar1 == 0) {
    IVar1 = FUN_0004a2d8();
  }
  return IVar1;
}

// ===== cj000bcjhbcj::cj144bcjhbcj @ 00040dd0 =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::cj144bcjhbcj(ID param_1)

{
  ID IVar1;
  
  IVar1 = accentColor(param_1);
  IVar1 = objc_stub::colorWithAlphaComponent_(IVar1,0x3fe3333333333333);
  return IVar1;
}

// ===== cj000bcjhbcj::cj166bcjhbcj @ 00040e28 =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::cj166bcjhbcj(void)

{
  ID IVar1;
  
  IVar1 = UIColor::colorWithWhite_alpha_
                    ((ID)&_OBJC_CLASS___UIColor,0x3fc70a3d70a3d70a,0x3fd851eb851eb852);
  return IVar1;
}

// ===== cj000bcjhbcj::cj167bcjhbcj @ 00040e44 =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::cj167bcjhbcj(void)

{
  ID IVar1;
  
  IVar1 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
  return IVar1;
}

// ===== cj000bcjhbcj::cj168bcjhbcj @ 00040e50 =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::cj168bcjhbcj(void)

{
  undefined8 self;
  ID IVar1;
  
  self = _NSSearchPathForDirectoriesInDomains(9,1,1);
  IVar1 = objc_stub::firstObject(self);
  IVar1 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_menu_ui_state_json);
  return IVar1;
}

// ===== cj000bcjhbcj::cj169bcjhbcj @ 00040edc =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::cj169bcjhbcj(ID param_1)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  long local_48;
  
  IVar1 = cj168bcjhbcj(param_1);
  if (IVar1 == 0) {
    IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
  }
  else {
    IVar1 = NSData::dataWithContentsOfFile_((ID)&_OBJC_CLASS___NSData,IVar1);
    if (IVar1 == 0) {
      IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    }
    else {
      local_48 = 0;
      IVar1 = NSJSONSerialization::JSONObjectWithData_options_error_
                        ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar1,1,&local_48);
      if (local_48 == 0) {
        uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
        uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
        if ((uVar3 & 1) != 0) {
          IVar1 = NSJSONSerialization::mutableCopy(IVar1);
          return IVar1;
        }
      }
      IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    }
  }
  return IVar1;
}

// ===== cj000bcjhbcj::cj170bcjhbcj: @ 00041034 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj000bcjhbcj::cj170bcjhbcj_(ID param_1,undefined8 param_2,long param_3)

{
  ID IVar1;
  ID self;
  long local_38;
  
  if (param_3 != 0) {
    IVar1 = cj168bcjhbcj(param_1);
    local_38 = 0;
    self = NSJSONSerialization::dataWithJSONObject_options_error_
                     ((ID)&_OBJC_CLASS___NSJSONSerialization,param_3,1,&local_38);
    if ((local_38 == 0) && (self != 0)) {
      NSJSONSerialization::writeToFile_atomically_(self,IVar1,1);
    }
  }
  return 0;
}

// ===== cj000bcjhbcj::cj171bcjhbcj: @ 00041100 =====
/* Function Stack Size: 0x18 bytes */

ID cj000bcjhbcj::cj171bcjhbcj_(undefined8 param_1,undefined8 param_2,long param_3)

{
  ID IVar1;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  cfstringStruct *local_88;
  cfstringStruct *local_80;
  cfstringStruct *local_78;
  cfstringStruct *local_70;
  ID local_68;
  ID local_60;
  ID local_58;
  ID local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00068620;
  if (param_3 == 0) {
    IVar1 = 0;
  }
  else {
    FUN_000343c4(param_3,&local_90,&local_98,&local_a0,&local_a8);
    local_88 = &cf_r;
    local_68 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_90);
    local_80 = &cf_g;
    local_60 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_98);
    local_78 = &cf_b;
    local_58 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_a0);
    local_70 = &cf_a;
    local_50 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_a8);
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_68,&local_88,4);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_48) {
    return IVar1;
  }
  ___stack_chk_fail(0);
}

// ===== cj000bcjhbcj::cj172bcjhbcj:fallback: @ 000412b0 =====
/* Function Stack Size: 0x20 bytes */

ID cj000bcjhbcj::cj172bcjhbcj_fallback_
             (undefined8 param_1,undefined8 param_2,undefined8 param_3,ID param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ID self;
  ID self_00;
  ID self_01;
  ID self_02;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar3;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
  uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
  if ((uVar2 & 1) != 0) {
    self = objc_stub::objectForKeyedSubscript_(param_3,&cf_r);
    self_00 = objc_stub::objectForKeyedSubscript_(param_3,&cf_g);
    self_01 = objc_stub::objectForKeyedSubscript_(param_3,&cf_b);
    self_02 = objc_stub::objectForKeyedSubscript_(param_3,&cf_a);
    if (((self != 0) && (self_00 != 0)) && (self_01 != 0)) {
      if (self_02 == 0) {
        fVar3 = 1.0;
      }
      else {
        objc_stub::floatValue(self_02);
        fVar3 = extraout_s0;
      }
      objc_stub::floatValue(self);
      objc_stub::floatValue(self_00);
      objc_stub::floatValue(self_01);
      param_4 = UIColor::colorWithRed_green_blue_alpha_
                          ((ID)&_OBJC_CLASS___UIColor,(double)extraout_s0_00,(double)extraout_s0_01,
                           (double)extraout_s0_02,(double)fVar3);
    }
  }
  return param_4;
}

// ===== cj000bcjhbcj::cj150bcjhbcj @ 0004147c =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj150bcjhbcj(ID param_1)

{
  ID self;
  ID IVar1;
  cfstringStruct *pcVar2;
  undefined8 uVar3;
  
  self = cj169bcjhbcj(param_1);
  IVar1 = cj178bcjhbcj(param_1);
  if (IVar1 != 0) {
    IVar1 = cj178bcjhbcj(param_1);
    IVar1 = cj171bcjhbcj_(param_1,IVar1);
    if (IVar1 != 0) {
      pcVar2 = FUN_00049c48(0x1b);
      objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
    }
  }
  if ((DAT_00776d08 != 0) && (IVar1 = cj171bcjhbcj_(param_1,DAT_00776d08), IVar1 != 0)) {
    pcVar2 = FUN_00049c48(0x1c);
    objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  }
  if ((DAT_00776d10 != 0) && (IVar1 = cj171bcjhbcj_(param_1,DAT_00776d10), IVar1 != 0)) {
    pcVar2 = FUN_00049c48(0x1d);
    objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  }
  if ((DAT_00776d18 != 0) && (IVar1 = cj171bcjhbcj_(param_1,DAT_00776d18), IVar1 != 0)) {
    pcVar2 = FUN_00049c48(0x1e);
    objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  }
  IVar1 = NSNumber::numberWithFloat_((ID)&_OBJC_CLASS___NSNumber,DAT_00774dfc);
  pcVar2 = FUN_00049c48(0xd);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e04);
  pcVar2 = FUN_00049c48(0x1f);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00776d04);
  pcVar2 = FUN_00049c48(0x20);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00776cf8);
  pcVar2 = FUN_00049c48(10);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00776d41);
  pcVar2 = FUN_00049c48(0x21);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774df8);
  pcVar2 = FUN_00049c48(0);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774df9);
  pcVar2 = FUN_00049c48(0xb);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e15);
  pcVar2 = FUN_00049c48(1);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e14);
  pcVar2 = FUN_00049c48(0x24);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e1a);
  pcVar2 = FUN_00049c48(3);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e17);
  pcVar2 = FUN_00049c48(4);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e19);
  pcVar2 = FUN_00049c48(5);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e18);
  pcVar2 = FUN_00049c48(6);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e1c);
  pcVar2 = FUN_00049c48(0x22);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e16);
  pcVar2 = FUN_00049c48(8);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_00774e1b);
  pcVar2 = FUN_00049c48(9);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  uVar3 = FUN_00049c94();
  IVar1 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,uVar3);
  pcVar2 = FUN_00049c48(0x23);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,pcVar2);
  cj170bcjhbcj_(param_1,self);
  cj159bcjhbcj(param_1);
  return 0;
}

// ===== cj000bcjhbcj::cj151bcjhbcj @ 00041bd0 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj151bcjhbcj(ID param_1)

{
  ID IVar1;
  cfstringStruct *pcVar2;
  ID IVar3;
  ID IVar4;
  uint uVar5;
  undefined4 extraout_s0;
  
  IVar1 = cj169bcjhbcj(param_1);
  pcVar2 = FUN_00049c48(0x23);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 == 0) {
    FUN_00049d50(0xffffffffffffffff);
  }
  else {
    pcVar2 = FUN_00049c48(0x23);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::integerValue(IVar3);
    FUN_00049d50(IVar3);
  }
  IVar3 = FUN_0004a2d8();
  pcVar2 = FUN_00049c48(0x1b);
  IVar4 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  IVar3 = cj172bcjhbcj_fallback_(param_1,IVar4,IVar3);
  setCj178bcjhbcj_(param_1,IVar3);
  pcVar2 = FUN_00049c48(0x1c);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  IVar4 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  DAT_00776d08 = cj172bcjhbcj_fallback_(param_1,IVar3,IVar4);
  pcVar2 = FUN_00049c48(0x1d);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  DAT_00776d10 = cj172bcjhbcj_fallback_(param_1,IVar3,0);
  pcVar2 = FUN_00049c48(0x1e);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  DAT_00776d18 = cj172bcjhbcj_fallback_(param_1,IVar3,0);
  pcVar2 = FUN_00049c48(0xd);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    objc_stub::floatValue(IVar3);
    DAT_00774dfc = extraout_s0;
  }
  pcVar2 = FUN_00049c48(0x1f);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(0x1f);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::intValue(IVar3);
    if ((uint)IVar3 < 3) {
      DAT_00774e04 = (uint)IVar3;
    }
  }
  pcVar2 = FUN_00049c48(0x20);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(0x20);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::intValue(IVar3);
    uVar5 = (uint)IVar3;
    if ((uVar5 < 3) && (DAT_00774e08 = 1, DAT_00776d04 = uVar5, uVar5 != 0)) {
      DAT_00774e08 = 2;
    }
  }
  pcVar2 = FUN_00049c48(10);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(10);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::intValue(IVar3);
    if ((uint)IVar3 < 3) {
      DAT_00776cf8 = (uint)IVar3;
    }
  }
  pcVar2 = FUN_00049c48(0x21);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(0x21);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e0d = (undefined1)IVar3;
    DAT_00776d41 = DAT_00774e0d;
  }
  pcVar2 = FUN_00049c48(0);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(0);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774df8 = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(0xb);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(0xb);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774df9 = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(1);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(1);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e15 = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(0x24);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(0x24);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e14 = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(3);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(3);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e1a = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(4);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(4);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e17 = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(5);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(5);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e19 = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(6);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(6);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e18 = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(0x22);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(0x22);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e1c = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(8);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(8);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar3 = objc_stub::boolValue(IVar3);
    DAT_00774e16 = (undefined1)IVar3;
  }
  pcVar2 = FUN_00049c48(9);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  if (IVar3 != 0) {
    pcVar2 = FUN_00049c48(9);
    IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
    IVar1 = objc_stub::boolValue(IVar1);
    DAT_00774e1b = (undefined1)IVar1;
  }
  cj158bcjhbcj(param_1);
  return 0;
}

// ===== cj000bcjhbcj::cj152bcjhbcj @ 000426f0 =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::cj152bcjhbcj(ID param_1)

{
  ID IVar1;
  cfstringStruct *pcVar2;
  
  IVar1 = cj169bcjhbcj(param_1);
  pcVar2 = FUN_00049c48(0x1b);
  IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,pcVar2);
  IVar1 = cj172bcjhbcj_fallback_(param_1,IVar1,0);
  if (IVar1 == 0) {
    IVar1 = FUN_0004a2d8();
  }
  return IVar1;
}

// ===== cj000bcjhbcj::cj173bcjhbcj @ 000427cc =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::cj173bcjhbcj(void)

{
  undefined8 self;
  ID IVar1;
  ID self_00;
  
  self = _NSSearchPathForDirectoriesInDomains(9,1,1);
  IVar1 = objc_stub::firstObject(self);
  IVar1 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_settings_fluck);
  self_00 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  NSFileManager::fileExistsAtPath_(self_00,IVar1);
  return IVar1;
}

// ===== cj000bcjhbcj::cj145bcjhbcj @ 0004289c =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::cj145bcjhbcj(ID param_1)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  cfstringStruct *pcVar7;
  long lVar8;
  ID IVar9;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  IVar1 = cj173bcjhbcj(param_1);
  IVar2 = objc_stub::length(IVar1);
  IVar3 = 0;
  if (IVar2 != 0) {
    IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar3 = NSFileManager::fileExistsAtPath_(IVar3,IVar1);
    if ((int)IVar3 == 0) {
      IVar3 = 0;
    }
    else {
      IVar3 = NSString::stringWithContentsOfFile_encoding_error_
                        ((ID)&_OBJC_CLASS___NSString,IVar1,4,0);
    }
  }
  IVar1 = objc_stub::length(IVar3);
  if (IVar1 == 0) {
    IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    IVar3 = NSUserDefaults::stringForKey_(IVar3,&cf_FluckSettingsBackup);
  }
  IVar1 = objc_stub::length(IVar3);
  if (IVar1 == 0) {
    IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    IVar3 = NSUserDefaults::stringForKey_(IVar3,&cf_FluckSettingsBackup);
  }
  IVar1 = objc_stub::length(IVar3);
  if (IVar1 != 0) {
    IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar3 = objc_stub::componentsSeparatedByString_(IVar3,&cf_newline_s_);
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_130,auStack_f0,0x10);
    if (IVar2 != 0) {
      lVar8 = *local_120;
      do {
        IVar9 = 0;
        do {
          if (*local_120 != lVar8) {
            _objc_enumerationMutation(IVar3);
          }
          IVar4 = objc_stub::componentsSeparatedByString_
                            (*(undefined8 *)(lStack_128 + IVar9 * 8),&cf__);
          IVar5 = objc_stub::count(IVar4);
          if (IVar5 == 2) {
            IVar5 = objc_stub::objectAtIndexedSubscript_(IVar4,0);
            IVar6 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
            IVar5 = objc_stub::stringByTrimmingCharactersInSet_(IVar5,IVar6);
            IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
            IVar6 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
            IVar4 = objc_stub::stringByTrimmingCharactersInSet_(IVar4,IVar6);
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar4,IVar5);
          }
          IVar9 = IVar9 + 1;
        } while (IVar2 != IVar9);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_130,auStack_f0,0x10);
      } while (IVar2 != 0);
    }
    pcVar7 = FUN_00049c48(10);
    IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,pcVar7);
    if (IVar3 != 0) {
      pcVar7 = FUN_00049c48(10);
      IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,pcVar7);
      IVar3 = NSMutableDictionary::intValue(IVar3);
      if ((uint)IVar3 < 3) {
        DAT_00776cf8 = (uint)IVar3;
      }
    }
    IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_ResolutionWidth);
    if (IVar3 != 0) {
      IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_ResolutionWidth);
      IVar3 = NSMutableDictionary::intValue(IVar3);
      if ((int)IVar3 - 0x2d0U < 0x7dd) {
        DAT_00776cfc = (int)IVar3;
      }
    }
    IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_ResolutionHeight);
    if (IVar3 != 0) {
      IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_ResolutionHeight);
      IVar3 = NSMutableDictionary::intValue(IVar3);
      if ((int)IVar3 - 0x2d0U < 0x7dd) {
        DAT_00776d00 = (int)IVar3;
      }
    }
    IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_ResolutionFullscreen);
    if (IVar3 != 0) {
      IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_ResolutionFullscreen);
      IVar3 = NSMutableDictionary::intValue(IVar3);
      DAT_00774d24 = (int)IVar3 == 1;
    }
    IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_PreferredRefreshRate);
    if (IVar3 != 0) {
      IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_PreferredRefreshRate);
      IVar3 = NSMutableDictionary::intValue(IVar3);
      if ((int)IVar3 - 0x3cU < 0x3d) {
        DAT_00774d28 = (int)IVar3;
      }
    }
    IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_ResetResolutionOnOpen);
    if (IVar3 != 0) {
      IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_ResetResolutionOnOpen);
      IVar3 = NSMutableDictionary::intValue(IVar3);
      DAT_00774d2c = (int)IVar3 == 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00068620 != local_70) {
    ___stack_chk_fail(0);
  }
  return;
}

// ===== cj000bcjhbcj::cj153bcjhbcj @ 00042f8c =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::cj153bcjhbcj(long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  cfstringStruct *pcVar4;
  cfstringStruct *pcVar5;
  ID IVar6;
  undefined8 *puVar7;
  undefined **ppuVar8;
  undefined1 *puVar9;
  undefined **ppuVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  long local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  long local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  long local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  long local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  long local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  long local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  long local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  long local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  long local_160;
  cfstringStruct *pcStack_158;
  cfstringStruct *local_150;
  long local_148;
  ulong *local_140;
  undefined8 uStack_138;
  undefined **local_130;
  undefined **ppuStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined **local_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  cfstringStruct *local_a0;
  cfstringStruct *local_98;
  cfstringStruct *local_90;
  cfstringStruct *local_88;
  cfstringStruct *local_80;
  cfstringStruct *local_78;
  cfstringStruct *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00068620;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  pcVar4 = FUN_00049c48(0);
  pcVar5 = FUN_00049adc(5);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769368;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007693a8;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769368,
               &PTR___NSConcreteGlobalBlock_007693a8);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  local_150 = FUN_00049adc(6);
  pcStack_158 = (cfstringStruct *)0x0;
  local_148 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = (undefined **)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  ppuStack_128 = (undefined **)0x0;
  local_130 = (undefined **)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_138 = 0;
  local_140 = (ulong *)0x0;
  local_160 = 7;
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(1);
  pcVar5 = FUN_00049adc(7);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_007693c8;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007693e8;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_007693c8,
               &PTR___NSConcreteGlobalBlock_007693e8);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(2);
  pcVar5 = FUN_00049adc(8);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769408;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_00769428;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769408,
               &PTR___NSConcreteGlobalBlock_00769428);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(3);
  pcVar5 = FUN_00049adc(9);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769448;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_00769468;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769448,
               &PTR___NSConcreteGlobalBlock_00769468);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  local_150 = FUN_00049adc(10);
  pcStack_158 = (cfstringStruct *)0x0;
  local_148 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = (undefined **)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  ppuStack_128 = (undefined **)0x0;
  local_130 = (undefined **)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_138 = 0;
  local_140 = (ulong *)0x0;
  local_160 = 7;
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(4);
  pcVar5 = FUN_00049adc(0xb);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769488;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007694a8;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769488,
               &PTR___NSConcreteGlobalBlock_007694a8);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(5);
  pcVar5 = FUN_00049adc(0xc);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_007694c8;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007694e8;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_007694c8,
               &PTR___NSConcreteGlobalBlock_007694e8);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(6);
  pcVar5 = FUN_00049adc(0xd);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769508;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_00769528;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769508,
               &PTR___NSConcreteGlobalBlock_00769528);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(7);
  pcVar5 = FUN_00049adc(0xe);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769548;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_00769568;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769548,
               &PTR___NSConcreteGlobalBlock_00769568);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  local_150 = FUN_00049adc(0xf);
  pcStack_158 = (cfstringStruct *)0x0;
  local_148 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = (undefined **)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  ppuStack_128 = (undefined **)0x0;
  local_130 = (undefined **)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_138 = 0;
  local_140 = (ulong *)0x0;
  local_160 = 7;
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(8);
  pcVar5 = FUN_00049adc(0x10);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769588;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007695a8;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769588,
               &PTR___NSConcreteGlobalBlock_007695a8);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(9);
  pcVar5 = FUN_00049adc(0x11);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_007695c8;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007695e8;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_007695c8,
               &PTR___NSConcreteGlobalBlock_007695e8);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(10);
  pcVar5 = FUN_00049adc(0x12);
  local_80 = FUN_00049adc(0x13);
  local_78 = FUN_00049adc(0x14);
  local_70 = FUN_00049adc(0x15);
  IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,3);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769628;
  FUN_00044f64(&local_160,pcVar4,pcVar5,IVar6,&PTR___NSConcreteGlobalBlock_00769628,
               &PTR___NSConcreteGlobalBlock_00769668);
  FUN_00044c58(&local_d0,(undefined4 *)&local_160,IVar6,ppuVar8);
  FUN_00048320(&local_160);
  local_180 = 0;
  uStack_178 = 0;
  local_170 = 0;
  pcVar4 = FUN_00049c48(0xb);
  pcVar5 = FUN_00049adc(0x1b);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769688;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007696a8;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769688,
               &PTR___NSConcreteGlobalBlock_007696a8);
  FUN_00044c58(&local_180,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(0xc);
  pcVar5 = FUN_00049adc(0x1c);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_007696c8;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007696e8;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_007696c8,
               &PTR___NSConcreteGlobalBlock_007696e8);
  FUN_00044c58(&local_180,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(0xd);
  local_150 = FUN_00049adc(0x1d);
  local_148 = 0;
  local_140 = (ulong *)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = (undefined **)0x0;
  local_160 = 2;
  uStack_138 = 0x43fa000000000000;
  local_130 = &PTR___NSConcreteGlobalBlock_00769728;
  ppuStack_128 = &PTR___NSConcreteGlobalBlock_00769768;
  pcStack_158 = pcVar4;
  FUN_00044c58(&local_180,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(0xe);
  pcVar5 = FUN_00049adc(0x1e);
  local_98 = FUN_00049adc(0x16);
  local_90 = FUN_00049adc(0x17);
  local_88 = FUN_00049adc(0x18);
  IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_98,3);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769788;
  FUN_00044f64(&local_160,pcVar4,pcVar5,IVar6,&PTR___NSConcreteGlobalBlock_00769788,
               &PTR___NSConcreteGlobalBlock_007697a8);
  FUN_00044c58(&local_180,(undefined4 *)&local_160,IVar6,ppuVar8);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(0xf);
  pcVar5 = FUN_00049adc(0x1f);
  local_b0 = FUN_00049adc(0x14);
  local_a8 = FUN_00049adc(0x19);
  local_a0 = FUN_00049adc(0x1a);
  IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b0,3);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_007697c8;
  FUN_00044f64(&local_160,pcVar4,pcVar5,IVar6,&PTR___NSConcreteGlobalBlock_007697c8,
               &PTR___NSConcreteGlobalBlock_007697e8);
  FUN_00044c58(&local_180,(undefined4 *)&local_160,IVar6,ppuVar8);
  FUN_00048320(&local_160);
  local_1a0 = 0;
  uStack_198 = 0;
  local_190 = 0;
  pcVar4 = FUN_00049c48(0x10);
  pcVar5 = FUN_00049adc(0x20);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769828;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_00769868;
  FUN_000450c8(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769828,
               &PTR___NSConcreteGlobalBlock_00769868);
  FUN_00044c58(&local_1a0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(0x11);
  pcVar5 = FUN_00049adc(0x21);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769888;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007698a8;
  FUN_000450c8(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769888,
               &PTR___NSConcreteGlobalBlock_007698a8);
  FUN_00044c58(&local_1a0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(0x12);
  pcVar5 = FUN_00049adc(0x22);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_007698c8;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_007698e8;
  FUN_000450c8(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_007698c8,
               &PTR___NSConcreteGlobalBlock_007698e8);
  FUN_00044c58(&local_1a0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(0x13);
  pcVar5 = FUN_00049adc(0x23);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769908;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_00769928;
  FUN_000450c8(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_00769908,
               &PTR___NSConcreteGlobalBlock_00769928);
  FUN_00044c58(&local_1a0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  if ((DAT_007761a4 & 1) == 0) {
    lVar12 = 0;
    do {
      (&DAT_0077619c)[lVar12] = ((byte)lVar12 | 0x88) ^ (&DAT_00064de8)[lVar12];
      lVar12 = lVar12 + 1;
    } while (lVar12 != 7);
    DAT_007761a3 = 0;
    DAT_007761a4 = 1;
  }
  puVar9 = &DAT_0077619c;
  IVar6 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
  local_150 = FUN_00049adc(0x26);
  local_148 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_138 = 0;
  local_140 = (ulong *)0x0;
  ppuStack_128 = (undefined **)0x0;
  local_130 = (undefined **)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_160 = 6;
  local_e0 = &PTR___NSConcreteGlobalBlock_00769968;
  uStack_d8 = 1;
  pcStack_158 = (cfstringStruct *)IVar6;
  FUN_00044c58(&local_1c0,(undefined4 *)&local_160,puVar9,ppuVar10);
  FUN_00048320(&local_160);
  if ((DAT_007761b4 & 1) == 0) {
    lVar12 = 0;
    do {
      (&DAT_007761ad)[lVar12] = ((byte)lVar12 | 0x88) ^ (&DAT_000651be)[lVar12];
      lVar12 = lVar12 + 1;
    } while (lVar12 != 6);
    DAT_007761b3 = 0;
    DAT_007761b4 = 1;
  }
  puVar9 = &DAT_007761ad;
  IVar6 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
  local_150 = FUN_00049adc(0x27);
  local_148 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_138 = 0;
  local_140 = (ulong *)0x0;
  ppuStack_128 = (undefined **)0x0;
  local_130 = (undefined **)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_160 = 6;
  local_e0 = &PTR___NSConcreteGlobalBlock_00769988;
  uStack_d8 = 0;
  pcStack_158 = (cfstringStruct *)IVar6;
  FUN_00044c58(&local_1c0,(undefined4 *)&local_160,puVar9,ppuVar10);
  FUN_00048320(&local_160);
  if ((DAT_007761cd & 1) == 0) {
    lVar12 = 0;
    do {
      (&DAT_007761c5)[lVar12] = ((byte)lVar12 | 0x88) ^ (&DAT_00064df0)[lVar12];
      lVar12 = lVar12 + 1;
    } while (lVar12 != 7);
    DAT_007761cc = 0;
    DAT_007761cd = 1;
  }
  puVar9 = &DAT_007761c5;
  IVar6 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
  local_150 = FUN_00049adc(0x28);
  local_148 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_138 = 0;
  local_140 = (ulong *)0x0;
  ppuStack_128 = (undefined **)0x0;
  local_130 = (undefined **)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_160 = 6;
  local_e0 = &PTR___NSConcreteGlobalBlock_007699a8;
  uStack_d8 = 0;
  pcStack_158 = (cfstringStruct *)IVar6;
  FUN_00044c58(&local_1c0,(undefined4 *)&local_160,puVar9,ppuVar10);
  FUN_00048320(&local_160);
  if ((DAT_0077620c & 1) == 0) {
    lVar12 = 0;
    do {
      (&DAT_00776204)[lVar12] = ((byte)lVar12 | 0x88) ^ (&DAT_00064e00)[lVar12];
      lVar12 = lVar12 + 1;
    } while (lVar12 != 7);
    DAT_0077620b = 0;
    DAT_0077620c = 1;
  }
  puVar9 = &DAT_00776204;
  puVar7 = (undefined8 *)NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
  local_150 = FUN_00049adc(0x29);
  local_148 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_138 = 0;
  local_140 = (ulong *)0x0;
  ppuStack_128 = (undefined **)0x0;
  local_130 = (undefined **)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_160 = 6;
  local_e0 = &PTR___NSConcreteGlobalBlock_007699c8;
  uStack_d8 = 0;
  pcStack_158 = (cfstringStruct *)puVar7;
  FUN_00044c58(&local_1c0,(undefined4 *)&local_160,puVar9,ppuVar10);
  FUN_00048320(&local_160);
  local_1e0 = 0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  pcVar4 = FUN_00049c48(0x14);
  pcVar5 = FUN_00049adc(0x2a);
  ppuVar8 = &PTR___NSConcreteGlobalBlock_007699e8;
  ppuVar10 = &PTR___NSConcreteGlobalBlock_00769a08;
  FUN_00044d98(&local_160,pcVar4,pcVar5,&PTR___NSConcreteGlobalBlock_007699e8,
               &PTR___NSConcreteGlobalBlock_00769a08);
  FUN_00044c58(&local_1e0,(undefined4 *)&local_160,ppuVar8,ppuVar10);
  FUN_00048320(&local_160);
  pcVar4 = FUN_00049c48(0x15);
  pcVar5 = FUN_00049adc(0x2b);
  IVar6 = FUN_00049d74();
  ppuVar8 = &PTR___NSConcreteGlobalBlock_00769a28;
  FUN_00044f64(&local_160,pcVar4,pcVar5,IVar6,&PTR___NSConcreteGlobalBlock_00769a28,
               &PTR___NSConcreteGlobalBlock_00769a48);
  FUN_00044c58(&local_1e0,(undefined4 *)&local_160,IVar6,ppuVar8);
  FUN_00048320(&local_160);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pcVar4 = FUN_00049c48(0x16);
  pcVar5 = FUN_00049adc(0);
  uVar16 = 0x666666666666666;
  uStack_228 = uStack_c8;
  local_230 = local_d0;
  local_220 = local_c0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_d0 = 0;
  FUN_000458d8(&local_210,pcVar4,pcVar5,&local_230);
  uVar2 = uStack_208;
  uVar1 = local_210;
  puVar15 = (ulong *)(param_1 + 2);
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 < (undefined8 *)*puVar15) {
    uStack_208 = 0;
    local_210 = 0;
    puVar7[1] = uVar2;
    *puVar7 = uVar1;
    puVar7[2] = 0;
    puVar7[4] = 0;
    puVar7[3] = 0;
    puVar7[3] = uStack_1f8;
    puVar7[2] = local_200;
    puVar7[4] = local_1f0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_1f0 = 0;
    param_1[1] = (long)(puVar7 + 5);
  }
  else {
    lVar12 = (long)puVar7 - *param_1;
    uVar11 = (lVar12 >> 3) * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar11) {
      FUN_000493d0();
      goto LAB_00044684;
    }
    lVar13 = (long)*puVar15 - *param_1 >> 3;
    uVar14 = lVar13 * -0x6666666666666666;
    if (uVar14 < uVar11 || uVar14 - uVar11 == 0) {
      uVar14 = uVar11;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar14 = uVar16;
    }
    if (uVar14 == 0) {
      auVar17 = ZEXT816(0);
      local_140 = puVar15;
    }
    else {
      local_140 = puVar15;
      auVar17 = FUN_000493e4(puVar15,uVar14);
    }
    uVar2 = uStack_208;
    uVar1 = local_210;
    local_160 = auVar17._0_8_;
    pcStack_158 = (cfstringStruct *)(local_160 + lVar12);
    local_148 = local_160 + auVar17._8_8_ * 0x28;
    uStack_208 = 0;
    local_210 = 0;
    *(undefined8 *)((long)pcStack_158 + 8) = uVar2;
    *(undefined8 *)pcStack_158 = uVar1;
    *(undefined8 *)((long)pcStack_158 + 0x10) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x20) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = uStack_1f8;
    *(undefined8 *)((long)pcStack_158 + 0x10) = local_200;
    *(undefined8 *)((long)pcStack_158 + 0x20) = local_1f0;
    local_1f0 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_150 = (cfstringStruct *)((long)pcStack_158 + 0x28);
    FUN_000495ec(param_1,&local_160);
    FUN_00049688(&local_160);
  }
  FUN_00048b98(&local_200);
  FUN_00048b98(&local_230);
  pcVar4 = FUN_00049c48(0xb);
  pcVar5 = FUN_00049adc(1);
  uStack_248 = uStack_178;
  local_250 = local_180;
  local_240 = local_170;
  uStack_178 = 0;
  local_170 = 0;
  local_180 = 0;
  FUN_000458d8(&local_210,pcVar4,pcVar5,&local_250);
  uVar2 = uStack_208;
  uVar1 = local_210;
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 < (undefined8 *)param_1[2]) {
    uStack_208 = 0;
    local_210 = 0;
    puVar7[1] = uVar2;
    *puVar7 = uVar1;
    puVar7[2] = 0;
    puVar7[4] = 0;
    puVar7[3] = 0;
    puVar7[3] = uStack_1f8;
    puVar7[2] = local_200;
    puVar7[4] = local_1f0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_1f0 = 0;
    param_1[1] = (long)(puVar7 + 5);
  }
  else {
    lVar12 = (long)puVar7 - *param_1;
    uVar11 = (lVar12 >> 3) * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar11) {
      FUN_000493d0();
      goto LAB_00044684;
    }
    lVar13 = param_1[2] - *param_1 >> 3;
    uVar14 = lVar13 * -0x6666666666666666;
    if (uVar14 < uVar11 || uVar14 - uVar11 == 0) {
      uVar14 = uVar11;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar14 = uVar16;
    }
    if (uVar14 == 0) {
      auVar17 = ZEXT816(0);
      local_140 = puVar15;
    }
    else {
      local_140 = puVar15;
      auVar17 = FUN_000493e4(puVar15,uVar14);
    }
    uVar2 = uStack_208;
    uVar1 = local_210;
    local_160 = auVar17._0_8_;
    pcStack_158 = (cfstringStruct *)(local_160 + lVar12);
    local_148 = local_160 + auVar17._8_8_ * 0x28;
    uStack_208 = 0;
    local_210 = 0;
    *(undefined8 *)((long)pcStack_158 + 8) = uVar2;
    *(undefined8 *)pcStack_158 = uVar1;
    *(undefined8 *)((long)pcStack_158 + 0x10) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x20) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = uStack_1f8;
    *(undefined8 *)((long)pcStack_158 + 0x10) = local_200;
    *(undefined8 *)((long)pcStack_158 + 0x20) = local_1f0;
    local_1f0 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_150 = (cfstringStruct *)((long)pcStack_158 + 0x28);
    FUN_000495ec(param_1,&local_160);
    FUN_00049688(&local_160);
  }
  FUN_00048b98(&local_200);
  FUN_00048b98(&local_250);
  pcVar4 = FUN_00049c48(0x18);
  pcVar5 = FUN_00049adc(2);
  uStack_268 = uStack_198;
  local_270 = local_1a0;
  local_260 = local_190;
  uStack_198 = 0;
  local_190 = 0;
  local_1a0 = 0;
  FUN_000458d8(&local_210,pcVar4,pcVar5,&local_270);
  uVar2 = uStack_208;
  uVar1 = local_210;
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 < (undefined8 *)param_1[2]) {
    uStack_208 = 0;
    local_210 = 0;
    puVar7[1] = uVar2;
    *puVar7 = uVar1;
    puVar7[2] = 0;
    puVar7[4] = 0;
    puVar7[3] = 0;
    puVar7[3] = uStack_1f8;
    puVar7[2] = local_200;
    puVar7[4] = local_1f0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_1f0 = 0;
    param_1[1] = (long)(puVar7 + 5);
  }
  else {
    lVar12 = (long)puVar7 - *param_1;
    uVar11 = (lVar12 >> 3) * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar11) {
      FUN_000493d0();
      goto LAB_00044684;
    }
    lVar13 = param_1[2] - *param_1 >> 3;
    uVar14 = lVar13 * -0x6666666666666666;
    if (uVar14 < uVar11 || uVar14 - uVar11 == 0) {
      uVar14 = uVar11;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar14 = uVar16;
    }
    if (uVar14 == 0) {
      auVar17 = ZEXT816(0);
      local_140 = puVar15;
    }
    else {
      local_140 = puVar15;
      auVar17 = FUN_000493e4(puVar15,uVar14);
    }
    uVar2 = uStack_208;
    uVar1 = local_210;
    local_160 = auVar17._0_8_;
    pcStack_158 = (cfstringStruct *)(local_160 + lVar12);
    local_148 = local_160 + auVar17._8_8_ * 0x28;
    uStack_208 = 0;
    local_210 = 0;
    *(undefined8 *)((long)pcStack_158 + 8) = uVar2;
    *(undefined8 *)pcStack_158 = uVar1;
    *(undefined8 *)((long)pcStack_158 + 0x10) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x20) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = uStack_1f8;
    *(undefined8 *)((long)pcStack_158 + 0x10) = local_200;
    *(undefined8 *)((long)pcStack_158 + 0x20) = local_1f0;
    local_1f0 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_150 = (cfstringStruct *)((long)pcStack_158 + 0x28);
    FUN_000495ec(param_1,&local_160);
    FUN_00049688(&local_160);
  }
  FUN_00048b98(&local_200);
  FUN_00048b98(&local_270);
  pcVar4 = FUN_00049c48(0x19);
  pcVar5 = FUN_00049adc(3);
  uStack_288 = uStack_1b8;
  local_290 = local_1c0;
  local_280 = local_1b0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  local_1c0 = 0;
  FUN_000458d8(&local_210,pcVar4,pcVar5,&local_290);
  uVar2 = uStack_208;
  uVar1 = local_210;
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 < (undefined8 *)param_1[2]) {
    uStack_208 = 0;
    local_210 = 0;
    puVar7[1] = uVar2;
    *puVar7 = uVar1;
    puVar7[2] = 0;
    puVar7[4] = 0;
    puVar7[3] = 0;
    puVar7[3] = uStack_1f8;
    puVar7[2] = local_200;
    puVar7[4] = local_1f0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_1f0 = 0;
    param_1[1] = (long)(puVar7 + 5);
  }
  else {
    lVar12 = (long)puVar7 - *param_1;
    uVar11 = (lVar12 >> 3) * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar11) {
      FUN_000493d0();
      goto LAB_00044684;
    }
    lVar13 = param_1[2] - *param_1 >> 3;
    uVar14 = lVar13 * -0x6666666666666666;
    if (uVar14 < uVar11 || uVar14 - uVar11 == 0) {
      uVar14 = uVar11;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar14 = uVar16;
    }
    if (uVar14 == 0) {
      auVar17 = ZEXT816(0);
      local_140 = puVar15;
    }
    else {
      local_140 = puVar15;
      auVar17 = FUN_000493e4(puVar15,uVar14);
    }
    uVar2 = uStack_208;
    uVar1 = local_210;
    local_160 = auVar17._0_8_;
    pcStack_158 = (cfstringStruct *)(local_160 + lVar12);
    local_148 = local_160 + auVar17._8_8_ * 0x28;
    uStack_208 = 0;
    local_210 = 0;
    *(undefined8 *)((long)pcStack_158 + 8) = uVar2;
    *(undefined8 *)pcStack_158 = uVar1;
    *(undefined8 *)((long)pcStack_158 + 0x10) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x20) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = uStack_1f8;
    *(undefined8 *)((long)pcStack_158 + 0x10) = local_200;
    *(undefined8 *)((long)pcStack_158 + 0x20) = local_1f0;
    local_1f0 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_150 = (cfstringStruct *)((long)pcStack_158 + 0x28);
    FUN_000495ec(param_1,&local_160);
    FUN_00049688(&local_160);
  }
  FUN_00048b98(&local_200);
  FUN_00048b98(&local_290);
  pcVar4 = FUN_00049c48(0x1a);
  pcVar5 = FUN_00049adc(4);
  uStack_2a8 = uStack_1d8;
  local_2b0 = local_1e0;
  local_2a0 = local_1d0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1e0 = 0;
  FUN_000458d8(&local_210,pcVar4,pcVar5,&local_2b0);
  uVar2 = uStack_208;
  uVar1 = local_210;
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 < (undefined8 *)param_1[2]) {
    uStack_208 = 0;
    local_210 = 0;
    puVar7[1] = uVar2;
    *puVar7 = uVar1;
    puVar7[2] = 0;
    puVar7[4] = 0;
    puVar7[3] = 0;
    puVar7[3] = uStack_1f8;
    puVar7[2] = local_200;
    puVar7[4] = local_1f0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_1f0 = 0;
    param_1[1] = (long)(puVar7 + 5);
  }
  else {
    lVar12 = (long)puVar7 - *param_1;
    uVar11 = (lVar12 >> 3) * -0x3333333333333333 + 1;
    if (0x666666666666666 < uVar11) {
      FUN_000493d0();
LAB_00044684:
      pcVar3 = (code *)SoftwareBreakpoint(1,0x44688);
      (*pcVar3)();
    }
    lVar13 = param_1[2] - *param_1 >> 3;
    uVar14 = lVar13 * -0x6666666666666666;
    if (uVar14 < uVar11 || uVar14 - uVar11 == 0) {
      uVar14 = uVar11;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar14 = uVar16;
    }
    if (uVar14 == 0) {
      auVar17 = ZEXT816(0);
      local_140 = puVar15;
    }
    else {
      local_140 = puVar15;
      auVar17 = FUN_000493e4(puVar15,uVar14);
    }
    uVar2 = uStack_208;
    uVar1 = local_210;
    local_160 = auVar17._0_8_;
    pcStack_158 = (cfstringStruct *)(local_160 + lVar12);
    local_148 = local_160 + auVar17._8_8_ * 0x28;
    uStack_208 = 0;
    local_210 = 0;
    *(undefined8 *)((long)pcStack_158 + 8) = uVar2;
    *(undefined8 *)pcStack_158 = uVar1;
    *(undefined8 *)((long)pcStack_158 + 0x10) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x20) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = 0;
    *(undefined8 *)((long)pcStack_158 + 0x18) = uStack_1f8;
    *(undefined8 *)((long)pcStack_158 + 0x10) = local_200;
    *(undefined8 *)((long)pcStack_158 + 0x20) = local_1f0;
    local_1f0 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    local_150 = (cfstringStruct *)((long)pcStack_158 + 0x28);
    FUN_000495ec(param_1,&local_160);
    FUN_00049688(&local_160);
  }
  FUN_00048b98(&local_200);
  FUN_00048b98(&local_2b0);
  FUN_00048b98(&local_1e0);
  FUN_00048b98(&local_1c0);
  FUN_00048b98(&local_1a0);
  FUN_00048b98(&local_180);
  FUN_00048b98(&local_d0);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_68) {
    return;
  }
  ___stack_chk_fail();
}

// ===== FUN_00044c58 @ 00044c58 =====
undefined8 * FUN_00044c58(long *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  _Unwind_Exception *exception_object;
  undefined8 extraout_x0;
  undefined8 extraout_x1;
  undefined8 *extraout_x8;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  long local_58;
  undefined4 *puStack_50;
  undefined4 *local_48;
  long local_40;
  ulong *local_38;
  
  puVar5 = (ulong *)(param_1 + 2);
  puVar6 = (undefined4 *)param_1[1];
  if (puVar6 < (undefined4 *)*puVar5) {
    puVar1 = (undefined8 *)FUN_0004948c(puVar5,puVar6,param_2);
    param_1[1] = (long)(puVar6 + 0x24);
  }
  else {
    lVar7 = (long)puVar6 - *param_1;
    uVar4 = (lVar7 >> 4) * -0x71c71c71c71c71c7 + 1;
    if (0x1c71c71c71c71c7 < uVar4) {
      exception_object = (_Unwind_Exception *)FUN_000491a8();
      FUN_000495a0(&local_58);
      __Unwind_Resume(exception_object);
      extraout_x8[1] = 0;
      *extraout_x8 = 0;
      extraout_x8[3] = 0;
      extraout_x8[2] = 0;
      extraout_x8[5] = 0;
      extraout_x8[4] = 0;
      extraout_x8[7] = 0;
      extraout_x8[6] = 0;
      extraout_x8[9] = 0;
      extraout_x8[8] = 0;
      extraout_x8[0xb] = 0;
      extraout_x8[10] = 0;
      extraout_x8[0xd] = 0;
      extraout_x8[0xc] = 0;
      extraout_x8[0xf] = 0;
      extraout_x8[0xe] = 0;
      extraout_x8[0x11] = 0;
      extraout_x8[0x10] = 0;
      *(undefined4 *)extraout_x8 = 1;
      extraout_x8[1] = extraout_x0;
      extraout_x8[2] = extraout_x1;
      extraout_x8[3] = param_3;
      extraout_x8[4] = param_4;
      return (undefined8 *)0x0;
    }
    lVar2 = (long)*puVar5 - *param_1 >> 4;
    uVar3 = lVar2 * 0x1c71c71c71c71c72;
    if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
      uVar3 = uVar4;
    }
    if (0xe38e38e38e38e2 < (ulong)(lVar2 * -0x71c71c71c71c71c7)) {
      uVar3 = 0x1c71c71c71c71c7;
    }
    local_38 = puVar5;
    if (uVar3 == 0) {
      auVar8 = ZEXT816(0);
    }
    else {
      auVar8 = FUN_000491bc(puVar5,uVar3);
    }
    local_58 = auVar8._0_8_;
    puVar6 = (undefined4 *)(local_58 + lVar7);
    local_40 = local_58 + auVar8._8_8_ * 0x90;
    puStack_50 = puVar6;
    FUN_0004948c(puVar5,puVar6,param_2);
    local_48 = puVar6 + 0x24;
    FUN_0004950c(param_1,&local_58);
    puVar1 = FUN_000495a0(&local_58);
  }
  return puVar1;
}

// ===== FUN_00044d98 @ 00044d98 =====
undefined8
FUN_00044d98(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)param_1 = 1;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_5;
  return 0;
}

// ===== FUN_00044e24 @ 00044e24 =====
undefined8 FUN_00044e24(void)

{
  return 1;
}

// ===== FUN_00044e34 @ 00044e34 =====
void FUN_00044e34(undefined8 param_1,undefined1 param_2)

{
  DAT_00774df8 = param_2;
  return;
}

// ===== FUN_00044e44 @ 00044e44 =====
undefined1 FUN_00044e44(void)

{
  return DAT_00774e15;
}

// ===== FUN_00044e54 @ 00044e54 =====
void FUN_00044e54(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e15 = param_2;
  return;
}

// ===== FUN_00044e64 @ 00044e64 =====
undefined1 FUN_00044e64(void)

{
  return DAT_00774e14;
}

// ===== FUN_00044e74 @ 00044e74 =====
void FUN_00044e74(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e14 = param_2;
  return;
}

// ===== FUN_00044e84 @ 00044e84 =====
undefined1 FUN_00044e84(void)

{
  return DAT_00774e1a;
}

// ===== FUN_00044e94 @ 00044e94 =====
void FUN_00044e94(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e1a = param_2;
  return;
}

// ===== FUN_00044ea4 @ 00044ea4 =====
undefined1 FUN_00044ea4(void)

{
  return DAT_00774e17;
}

// ===== FUN_00044eb4 @ 00044eb4 =====
void FUN_00044eb4(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e17 = param_2;
  return;
}

// ===== FUN_00044ec4 @ 00044ec4 =====
undefined1 FUN_00044ec4(void)

{
  return DAT_00774e19;
}

// ===== FUN_00044ed4 @ 00044ed4 =====
void FUN_00044ed4(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e19 = param_2;
  return;
}

// ===== FUN_00044ee4 @ 00044ee4 =====
undefined1 FUN_00044ee4(void)

{
  return DAT_00774e18;
}

// ===== FUN_00044ef4 @ 00044ef4 =====
void FUN_00044ef4(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e18 = param_2;
  return;
}

// ===== FUN_00044f04 @ 00044f04 =====
undefined1 FUN_00044f04(void)

{
  return DAT_00774e1c;
}

// ===== FUN_00044f14 @ 00044f14 =====
void FUN_00044f14(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e1c = param_2;
  return;
}

// ===== FUN_00044f24 @ 00044f24 =====
undefined1 FUN_00044f24(void)

{
  return DAT_00774e16;
}

// ===== FUN_00044f34 @ 00044f34 =====
void FUN_00044f34(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e16 = param_2;
  return;
}

// ===== FUN_00044f44 @ 00044f44 =====
undefined1 FUN_00044f44(void)

{
  return DAT_00774e1b;
}

// ===== FUN_00044f54 @ 00044f54 =====
void FUN_00044f54(undefined8 param_1,undefined1 param_2)

{
  DAT_00774e1b = param_2;
  return;
}

// ===== FUN_00044f64 @ 00044f64 =====
undefined8
FUN_00044f64(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)param_1 = 3;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[8] = param_4;
  param_1[9] = param_5;
  param_1[10] = param_6;
  return 0;
}

// ===== FUN_00044ffc @ 00044ffc =====
long FUN_00044ffc(void)

{
  return (long)DAT_00776cf8;
}

// ===== FUN_00045008 @ 00045008 =====
void FUN_00045008(undefined8 param_1,undefined4 param_2)

{
  DAT_00776cf8 = param_2;
  return;
}

// ===== FUN_00045014 @ 00045014 =====
undefined1 FUN_00045014(void)

{
  return DAT_00774df9;
}

// ===== FUN_00045024 @ 00045024 =====
void FUN_00045024(undefined8 param_1,undefined1 param_2)

{
  DAT_00774df9 = param_2;
  return;
}

// ===== FUN_00045034 @ 00045034 =====
undefined1 FUN_00045034(void)

{
  return DAT_00776d41;
}

// ===== FUN_00045040 @ 00045040 =====
void FUN_00045040(undefined8 param_1,undefined1 param_2)

{
  DAT_00776d41 = param_2;
  DAT_00774e0d = param_2;
  return;
}

// ===== FUN_00045058 @ 00045058 =====
undefined4 FUN_00045058(void)

{
  return DAT_00774dfc;
}

// ===== FUN_00045068 @ 00045068 =====
void FUN_00045068(undefined4 param_1)

{
  DAT_00774dfc = param_1;
  return;
}

// ===== FUN_00045078 @ 00045078 =====
long FUN_00045078(void)

{
  return (long)DAT_00774e04;
}

// ===== FUN_00045088 @ 00045088 =====
void FUN_00045088(undefined8 param_1,undefined4 param_2)

{
  DAT_00774e04 = param_2;
  return;
}

// ===== FUN_00045098 @ 00045098 =====
long FUN_00045098(void)

{
  return (long)DAT_00776d04;
}

// ===== FUN_000450a4 @ 000450a4 =====
void FUN_000450a4(undefined8 param_1,long param_2)

{
  DAT_00776d04 = (int)param_2;
  DAT_00774e08 = 1;
  if (param_2 != 0) {
    DAT_00774e08 = 2;
  }
  return;
}

// ===== FUN_000450c8 @ 000450c8 =====
undefined8
FUN_000450c8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)param_1 = 5;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[0xe] = param_4;
  param_1[0xf] = param_5;
  return 0;
}

// ===== FUN_00045154 @ 00045154 =====
ID FUN_00045154(void)

{
  ID IVar1;
  
  if (DAT_00775e48 == 0) {
    IVar1 = FUN_0004a2d8();
  }
  else {
    IVar1 = objc_stub::accentColor(DAT_00775e48);
  }
  return IVar1;
}

// ===== FUN_000451bc @ 000451bc =====
undefined8 FUN_000451bc(undefined8 param_1,long param_2)

{
  ID IVar1;
  
  if ((param_2 != 0) && (DAT_00775e48 != 0)) {
    objc_stub::setCj178bcjhbcj_(DAT_00775e48);
    IVar1 = objc_stub::cj179bcjhbcj(DAT_00775e48);
    objc_stub::setAccentColor_(IVar1,param_2);
    IVar1 = objc_stub::cj179bcjhbcj(DAT_00775e48);
    objc_stub::cj139bcjhbcj(IVar1);
  }
  return 0;
}

// ===== FUN_0004526c @ 0004526c =====
undefined8 FUN_0004526c(undefined8 param_1,undefined8 param_2)

{
  DAT_00776d08 = param_2;
  return 0;
}

// ===== FUN_0004529c @ 0004529c =====
undefined8 FUN_0004529c(undefined8 param_1,undefined8 param_2)

{
  DAT_00776d10 = param_2;
  return 0;
}

// ===== FUN_000452cc @ 000452cc =====
undefined8 FUN_000452cc(undefined8 param_1,undefined8 param_2)

{
  DAT_00776d18 = param_2;
  return 0;
}

// ===== FUN_000452f8 @ 000452f8 =====
cfstringStruct * FUN_000452f8(void)

{
  uint uVar1;
  cfstringStruct *pcVar2;
  
  pcVar2 = thunk_FUN_0000bcfc();
  uVar1 = FUN_000304f0(pcVar2);
  if (uVar1 == 0) {
    if ((DAT_007761ac & 1) == 0) {
      DAT_007761a8 = 0x9480e2;
      DAT_007761ac = 1;
    }
    pcVar2 = (cfstringStruct *)
             NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_007761a8);
  }
  return pcVar2;
}

// ===== FUN_00045394 @ 00045394 =====
ID FUN_00045394(void)

{
  ID IVar1;
  
  IVar1 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
  IVar1 = NSBundle::bundleIdentifier(IVar1);
  IVar1 = FUN_000483b8(IVar1);
  return IVar1;
}

// ===== FUN_00045414 @ 00045414 =====
ID FUN_00045414(void)

{
  undefined *self;
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  ID IVar5;
  long lVar6;
  
  self = FUN_00048510();
  if ((DAT_007761e9 & 1) == 0) {
    lVar6 = 0;
    do {
      (&DAT_007761ce)[lVar6] = (char)lVar6 + 0x88U ^ (&DAT_000651c5)[lVar6];
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x1a);
    DAT_007761e8 = 0;
    DAT_007761e9 = 1;
  }
  IVar1 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_007761ce);
  IVar1 = objc_stub::objectForKeyedSubscript_(self,IVar1);
  if ((DAT_007761fa & 1) == 0) {
    lVar6 = 0;
    do {
      (&DAT_007761ea)[lVar6] = (char)lVar6 + 0x88U ^ (&DAT_00064e80)[lVar6];
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0xf);
    DAT_007761f9 = 0;
    DAT_007761fa = 1;
  }
  IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_007761ea);
  IVar2 = objc_stub::objectForKeyedSubscript_(self,IVar2);
  uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar4 = _objc_opt_isKindOfClass(IVar1,uVar3);
  if (((uVar4 & 1) != 0) && (IVar5 = objc_stub::length(IVar1), IVar5 != 0)) {
    uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar4 = _objc_opt_isKindOfClass(IVar2,uVar3);
    if (((uVar4 & 1) != 0) &&
       ((IVar5 = objc_stub::length(IVar2), IVar5 != 0 &&
        (IVar5 = objc_stub::isEqualToString_(IVar1,IVar2), (IVar5 & 1) == 0)))) {
      if ((DAT_00776203 & 1) == 0) {
        lVar6 = 0;
        do {
          (&DAT_007761fb)[lVar6] = ((byte)lVar6 | 0x88) ^ (&DAT_00064df8)[lVar6];
          lVar6 = lVar6 + 1;
        } while (lVar6 != 7);
        DAT_00776202 = 0;
        DAT_00776203 = 1;
      }
      IVar1 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_007761fb);
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,IVar1);
      return IVar1;
    }
  }
  uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar4 = _objc_opt_isKindOfClass(IVar1,uVar3);
  if (((uVar4 & 1) == 0) || (IVar5 = objc_stub::length(IVar1), IVar5 == 0)) {
    IVar1 = FUN_000483b8(IVar2);
  }
  return IVar1;
}

// ===== FUN_000456ec @ 000456ec =====
ID FUN_000456ec(void)

{
  undefined *self;
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  long lVar5;
  
  self = FUN_00048510();
  if ((DAT_00776221 & 1) == 0) {
    lVar5 = 0;
    do {
      (&DAT_0077620d)[lVar5] = (char)lVar5 + 0x88U ^ (&DAT_000651e0)[lVar5];
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x13);
    DAT_00776220 = 0;
    DAT_00776221 = 1;
  }
  IVar1 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_0077620d);
  IVar1 = objc_stub::objectForKeyedSubscript_(self,IVar1);
  uVar2 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
  if (((uVar3 & 1) == 0) || (IVar4 = objc_stub::length(IVar1), IVar4 == 0)) {
    if ((DAT_0077622f & 1) == 0) {
      lVar5 = 0;
      do {
        (&DAT_00776222)[lVar5] = (char)lVar5 + 0x88U ^ (&DAT_000651f4)[lVar5];
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      DAT_0077622e = 0;
      DAT_0077622f = 1;
    }
    IVar1 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_00776222);
    IVar1 = objc_stub::objectForKeyedSubscript_(self,IVar1);
  }
  IVar1 = FUN_000483b8(IVar1);
  return IVar1;
}

// ===== FUN_000458b4 @ 000458b4 =====
undefined1 FUN_000458b4(void)

{
  return DAT_00776d78;
}

// ===== FUN_000458c4 @ 000458c4 =====
void FUN_000458c4(void)

{
  FUN_0004c1bc();
  return;
}

// ===== FUN_000458d0 @ 000458d0 =====
void FUN_000458d0(undefined8 param_1,ulong param_2)

{
  FUN_00049cc0(param_2);
  return;
}

// ===== FUN_000458d8 @ 000458d8 =====
void FUN_000458d8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  param_1[3] = 0;
  param_1[4] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_00048588(puVar1);
  uVar2 = *param_4;
  param_1[3] = param_4[1];
  *puVar1 = uVar2;
  param_1[4] = param_4[2];
  param_4[1] = 0;
  param_4[2] = 0;
  *param_4 = 0;
  return;
}

// ===== FUN_00045948 @ 00045948 =====
long FUN_00045948(long param_1)

{
  FUN_00048b98((undefined8 *)(param_1 + 0x10));
  return param_1;
}

// ===== cj000bcjhbcj::cj154bcjhbcj @ 00045980 =====
/* Function Stack Size: 0x10 bytes */

undefined8
cj000bcjhbcj::cj154bcjhbcj
          (undefined1 param_1_00 [16],undefined1 param_2 [16],double param_3,undefined1 param_4 [16]
          ,ID param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined8 uVar4;
  long self;
  ID IVar5;
  ulong uVar6;
  ID IVar7;
  float extraout_s0;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  double dVar14;
  CGRect CVar15;
  undefined *local_128;
  undefined8 local_120;
  code *local_118;
  undefined *puStack_110;
  undefined1 auStack_108 [8];
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  undefined1 auStack_e0 [8];
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  
  uVar12 = param_4._8_8_;
  dVar9 = param_4._0_8_;
  uVar4 = FUN_00030458();
  if ((int)uVar4 != 0) {
    self = FUN_0002ffb8();
    if (self != 0) {
      IVar5 = cj179bcjhbcj(param_5);
      objc_stub::removeFromSuperview(IVar5);
      cj153bcjhbcj(param_5);
      puVar1 = (undefined8 *)(param_5 + (long)_menuTabs);
      FUN_00048db8(puVar1);
      puVar1[1] = uStack_a8;
      *puVar1 = local_b0;
      puVar1[2] = local_a0;
      uStack_a8 = 0;
      local_a0 = 0;
      local_b0 = 0;
      FUN_00049428(&local_b0);
      objc_stub::bounds(self);
      dVar10 = 380.0;
      if (param_3 + -20.0 <= 380.0) {
        dVar10 = param_3 + -20.0;
      }
      dVar11 = 320.0;
      if (dVar9 + -24.0 <= 320.0) {
        dVar11 = dVar9 + -24.0;
      }
      uVar13 = 0;
      IVar5 = cj169bcjhbcj(param_5);
      IVar5 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_floatingMenu);
      IVar5 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_position);
      uVar4 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
      uVar6 = _objc_opt_isKindOfClass(IVar5,uVar4);
      if ((uVar6 & 1) == 0) {
        dVar14 = (param_3 - dVar10) * 0.5;
      }
      else {
        IVar7 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_x);
        objc_stub::floatValue(IVar7);
        IVar5 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_y);
        objc_stub::floatValue(IVar5);
        dVar14 = (double)extraout_s0;
      }
      IVar5 = _objc_alloc(&objc::class_t::cj001bcjhbcj);
      auVar8._8_8_ = uVar12;
      auVar8._0_8_ = dVar9;
      auVar2._8_8_ = uVar13;
      auVar2._0_8_ = dVar11;
      auVar8 = FUN_0003a44c(param_3,auVar8,dVar10,auVar2,dVar14);
      CVar15.field0_0x0.field0_0x0 = auVar8._0_8_;
      CVar15.field0_0x0.field1_0x8 = dVar9;
      CVar15.field1_0x10.field1_0x8 = dVar11;
      CVar15.field1_0x10.field0_0x0 = dVar10;
      IVar5 = cj001bcjhbcj::initWithFrame_tabs_(IVar5,CVar15,puVar1);
      IVar7 = accentColor(param_5);
      cj001bcjhbcj::setAccentColor_(IVar5,IVar7);
      objc_stub::setAutoresizingMask_(IVar5,0);
      objc_stub::setUserInteractionEnabled_(IVar5,1);
      objc_stub::setHidden_(IVar5,1);
      _objc_initWeak(&local_b0,param_5);
      puVar3 = PTR___NSConcreteStackBlock_000685f0;
      local_d8 = PTR___NSConcreteStackBlock_000685f0;
      local_d0 = 0xc2000000;
      local_c8 = FUN_00045de0;
      puStack_c0 = &DAT_00769318;
      _objc_copyWeak(auStack_b8,&local_b0);
      cj001bcjhbcj::setOnClose_(IVar5,(ID)&local_d8,param_8);
      local_100 = puVar3;
      local_f8 = 0xc2000000;
      local_f0 = FUN_00045e28;
      puStack_e8 = &DAT_00769318;
      _objc_copyWeak(auStack_e0,&local_b0);
      cj001bcjhbcj::setCj199bcjhbcj_(IVar5,(ID)&local_100,param_8);
      local_128 = puVar3;
      local_120 = 0xc2000000;
      local_118 = FUN_00045ee4;
      puStack_110 = &DAT_00769318;
      _objc_copyWeak(auStack_108,&local_b0);
      cj001bcjhbcj::setCj198bcjhbcj_(IVar5,(ID)&local_128,param_8);
      objc_stub::addSubview_(self,IVar5);
      setCj179bcjhbcj_(param_5,IVar5);
      FUN_0004c0ac();
      if (DAT_00776d78 == '\x01') {
        FUN_0004c1bc();
      }
      cj158bcjhbcj(param_5);
      setCj180bcjhbcj_(param_5,0);
      objc_stub::setHidden_(IVar5,1);
      cj001bcjhbcj::cj131bcjhbcj(IVar5);
      _objc_destroyWeak(auStack_108);
      _objc_destroyWeak(auStack_e0);
      _objc_destroyWeak(auStack_b8);
      _objc_destroyWeak(&local_b0);
    }
    uVar4 = 0;
  }
  return uVar4;
}

// ===== FUN_00045de0 @ 00045de0 =====
undefined8 FUN_00045de0(long param_1)

{
  objc_stub::cj156bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  return 0;
}

// ===== FUN_00045e28 @ 00045e28 =====
undefined8 FUN_00045e28(long param_1)

{
  ID IVar1;
  
  objc_stub::cj151bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  IVar1 = objc_stub::cj179bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  objc_stub::cj197bcjhbcj(IVar1);
  IVar1 = objc_stub::cj179bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  objc_stub::cj131bcjhbcj(IVar1);
  return 0;
}

// ===== FUN_00045ee4 @ 00045ee4 =====
undefined8 FUN_00045ee4(long param_1)

{
  objc_stub::cj174bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  return 0;
}

// ===== cj000bcjhbcj::cj174bcjhbcj @ 00045f2c =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::cj174bcjhbcj(ID param_1)

{
  ID IVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  IVar1 = cj183bcjhbcj(param_1);
  objc_stub::invalidate(IVar1);
  _objc_initWeak(auStack_38,param_1);
  local_60 = PTR___NSConcreteStackBlock_000685f0;
  local_58 = 0xc2000000;
  local_50 = FUN_00046038;
  puStack_48 = &DAT_00769138;
  _objc_copyWeak(auStack_40,auStack_38);
  IVar1 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                    ((ID)&_OBJC_CLASS___NSTimer,0x3fd1eb851eb851ec,0,&local_60);
  setCj183bcjhbcj_(param_1,IVar1);
  _objc_destroyWeak(auStack_40);
  _objc_destroyWeak(auStack_38);
  return;
}

// ===== FUN_00046038 @ 00046038 =====
undefined8 FUN_00046038(long param_1)

{
  objc_stub::cj150bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  return 0;
}

// ===== cj000bcjhbcj::cj155bcjhbcj @ 00046080 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj155bcjhbcj(ID param_1)

{
  bool bVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  
  uVar2 = FUN_00030458();
  if ((uVar2 & 1) != 0) {
    IVar3 = cj179bcjhbcj(param_1);
    IVar3 = objc_stub::window(IVar3);
    IVar4 = cj179bcjhbcj(param_1);
    if ((IVar4 == 0) || (bVar1 = FUN_000303d4(IVar3), bVar1)) {
      cj154bcjhbcj(param_1);
    }
    IVar3 = cj179bcjhbcj(param_1);
    if (IVar3 != 0) {
      setCj180bcjhbcj_(param_1,1);
      IVar3 = cj179bcjhbcj(param_1);
      objc_stub::setHidden_(IVar3,0);
      IVar3 = cj179bcjhbcj(param_1);
      objc_stub::cj132bcjhbcj(IVar3);
      IVar3 = cj179bcjhbcj(param_1);
      objc_stub::cj197bcjhbcj(IVar3);
      IVar3 = cj179bcjhbcj(param_1);
      objc_stub::cj131bcjhbcj(IVar3);
      cj150bcjhbcj(param_1);
    }
    return 0;
  }
  uVar5 = cj156bcjhbcj(param_1);
  return uVar5;
}

// ===== cj000bcjhbcj::cj156bcjhbcj @ 0004620c =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::cj156bcjhbcj(ID param_1)

{
  ID IVar1;
  
  setCj180bcjhbcj_(param_1,0);
  IVar1 = cj179bcjhbcj(param_1);
  objc_stub::cj132bcjhbcj(IVar1);
  IVar1 = cj179bcjhbcj(param_1);
  objc_stub::setHidden_(IVar1,1);
  IVar1 = cj183bcjhbcj(param_1);
  objc_stub::invalidate(IVar1);
  cj150bcjhbcj(param_1);
  return;
}

// ===== cj000bcjhbcj::cj157bcjhbcj @ 000462a4 =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::cj157bcjhbcj(ID param_1)

{
  bool bVar1;
  
  bVar1 = cj180bcjhbcj(param_1);
  if (bVar1 != 0) {
    cj156bcjhbcj(param_1);
    return;
  }
  cj155bcjhbcj(param_1);
  return;
}

// ===== cj000bcjhbcj::cj160bcjhbcj @ 000462dc =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj160bcjhbcj(ID param_1)

{
  ID IVar1;
  undefined8 uVar2;
  undefined *local_50;
  undefined8 local_48;
  code *local_40;
  undefined *puStack_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  IVar1 = cj179bcjhbcj(param_1);
  uVar2 = 0;
  if (IVar1 != 0) {
    _objc_initWeak(auStack_28,param_1);
    local_50 = PTR___NSConcreteStackBlock_000685f0;
    local_48 = 0xc2000000;
    local_40 = FUN_00046380;
    puStack_38 = &DAT_00769318;
    _objc_copyWeak(auStack_30,auStack_28);
    _dispatch_async(PTR___dispatch_main_q_00068630,&local_50);
    _objc_destroyWeak(auStack_30);
    uVar2 = _objc_destroyWeak(auStack_28);
  }
  return uVar2;
}

// ===== FUN_00046380 @ 00046380 =====
undefined8 FUN_00046380(long param_1)

{
  undefined8 *puVar1;
  long self;
  ID IVar2;
  ID self_00;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  self = *(long *)(param_1 + 0x20);
  IVar2 = objc_stub::cj179bcjhbcj(self);
  if (IVar2 != 0) {
    IVar2 = objc_stub::cj179bcjhbcj(self);
    IVar2 = objc_stub::cj186bcjhbcj(IVar2);
    if (self == 0) {
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
    }
    else {
      objc_stub::cj153bcjhbcj(self,&local_50);
    }
    puVar1 = (undefined8 *)(self + cj000bcjhbcj::_menuTabs);
    FUN_00048db8(puVar1);
    puVar1[1] = uStack_48;
    *puVar1 = local_50;
    puVar1[2] = local_40;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    FUN_00049428(&local_50);
    self_00 = objc_stub::cj179bcjhbcj(self);
    objc_stub::cj134bcjhbcj_selectedIndex_(self_00,puVar1,IVar2);
    objc_stub::cj150bcjhbcj(self);
  }
  return 0;
}

// ===== cj000bcjhbcj::cj158bcjhbcj @ 0004649c =====
/* Function Stack Size: 0x10 bytes */

undefined8
cj000bcjhbcj::cj158bcjhbcj
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          ID param_5)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ulong uVar6;
  float extraout_s0;
  float extraout_s0_00;
  
  IVar2 = cj169bcjhbcj(param_5);
  IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_floatingMenu);
  if (IVar2 == 0) {
    setCj180bcjhbcj_(param_5,0);
  }
  else {
    setCj180bcjhbcj_(param_5,0);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_selectedTab);
    if ((IVar3 != 0) && (IVar4 = cj179bcjhbcj(param_5), IVar4 != 0)) {
      IVar3 = objc_stub::integerValue(IVar3);
      IVar4 = cj179bcjhbcj(param_5);
      IVar4 = objc_stub::cj135bcjhbcj(IVar4);
      if ((long)IVar4 < 1) {
        uVar6 = 0;
      }
      else {
        uVar6 = IVar3 & ((long)IVar3 >> 0x3f ^ 0xffffffffffffffffU);
        if ((long)IVar4 <= (long)IVar3) {
          uVar6 = IVar4 - 1;
        }
      }
      IVar3 = cj179bcjhbcj(param_5);
      objc_stub::setCj186bcjhbcj_(IVar3,uVar6);
      IVar3 = cj179bcjhbcj(param_5);
      objc_stub::cj139bcjhbcj(IVar3);
      IVar3 = cj179bcjhbcj(param_5);
      objc_stub::cj197bcjhbcj(IVar3);
    }
  }
  IVar3 = cj179bcjhbcj(param_5);
  if (IVar3 != 0) {
    bVar1 = cj180bcjhbcj(param_5);
    IVar3 = cj179bcjhbcj(param_5);
    objc_stub::setHidden_(IVar3,(ulong)(bVar1 ^ 1));
    IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_position);
    uVar5 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
    uVar6 = _objc_opt_isKindOfClass(IVar2,uVar5);
    if ((uVar6 & 1) != 0) {
      IVar3 = cj179bcjhbcj(param_5);
      objc_stub::frame(IVar3);
      IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_x);
      objc_stub::floatValue(IVar3);
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_y);
      objc_stub::floatValue(IVar2);
      IVar2 = cj179bcjhbcj(param_5);
      objc_stub::setFrame_(IVar2,(double)extraout_s0,(double)extraout_s0_00,param_3,param_4);
    }
    IVar2 = cj179bcjhbcj(param_5);
    objc_stub::cj131bcjhbcj(IVar2);
  }
  return 0;
}

// ===== cj000bcjhbcj::cj146bcjhbcj: @ 000467cc =====
/* Function Stack Size: 0x18 bytes */

ID cj000bcjhbcj::cj146bcjhbcj_(ID param_1)

{
  ID IVar1;
  ID IVar2;
  
  IVar2 = param_1;
  if (DAT_00776d78 == '\x01') {
    FUN_0004c1bc();
    IVar1 = cj179bcjhbcj(param_1);
    IVar2 = 0;
    if (IVar1 != 0) {
      cj179bcjhbcj(param_1);
      FUN_0004c0ac();
      return 0;
    }
  }
  return IVar2;
}

// ===== cj000bcjhbcj::cj159bcjhbcj @ 00046868 =====
/* Function Stack Size: 0x10 bytes */

undefined8 __thiscall
cj000bcjhbcj::cj159bcjhbcj(undefined1 param_1 [16],undefined8 param_2,cj000bcjhbcj *this)

{
  bool bVar1;
  ID self;
  ID self_00;
  ID IVar2;
  ID IVar3;
  
  self = cj169bcjhbcj((ID)this);
  self_00 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
  bVar1 = cj180bcjhbcj((ID)this);
  IVar2 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)bVar1);
  NSMutableDictionary::setObject_forKeyedSubscript_(self_00,IVar2,&cf_isOpen);
  IVar2 = cj179bcjhbcj((ID)this);
  if (IVar2 != 0) {
    IVar2 = cj179bcjhbcj((ID)this);
    IVar2 = objc_stub::cj186bcjhbcj(IVar2);
    IVar2 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,IVar2);
    NSMutableDictionary::setObject_forKeyedSubscript_(self_00,IVar2,&cf_selectedTab);
    IVar2 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    IVar3 = cj179bcjhbcj((ID)this);
    objc_stub::frame(IVar3);
    IVar3 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,IVar3,&cf_x);
    IVar3 = cj179bcjhbcj((ID)this);
    objc_stub::frame(IVar3);
    IVar3 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,param_2);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,IVar3,&cf_y);
    NSMutableDictionary::setObject_forKeyedSubscript_(self_00,IVar2,&cf_position);
  }
  objc_stub::setObject_forKeyedSubscript_(self,self_00,&cf_floatingMenu);
  cj170bcjhbcj_((ID)this,self);
  return 0;
}

// ===== cj000bcjhbcj::cj163bcjhbcj @ 00046ac4 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj163bcjhbcj(ID param_1)

{
  long self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  
  self = FUN_0002ffb8();
  if ((self != 0) && (IVar1 = objc_stub::rootViewController(self), IVar1 != 0)) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___UITapGestureRecognizer);
    IVar2 = UITapGestureRecognizer::initWithTarget_action_(IVar2,param_1,"cj164bcjhbcj:");
    UITapGestureRecognizer::setNumberOfTapsRequired_(IVar2,2);
    UITapGestureRecognizer::setNumberOfTouchesRequired_(IVar2,3);
    UITapGestureRecognizer::setCancelsTouchesInView_(IVar2,0);
    IVar3 = objc_stub::view(IVar1);
    objc_stub::addGestureRecognizer_(IVar3,IVar2);
    IVar2 = cj182bcjhbcj(param_1);
    if (IVar2 != 0) {
      IVar2 = cj182bcjhbcj(param_1);
      IVar2 = objc_stub::view(IVar2);
      IVar3 = cj182bcjhbcj(param_1);
      objc_stub::removeGestureRecognizer_(IVar2,IVar3);
    }
    IVar2 = _objc_alloc(&_OBJC_CLASS___UITapGestureRecognizer);
    IVar2 = UITapGestureRecognizer::initWithTarget_action_(IVar2,param_1,"cj175bcjhbcj:");
    UITapGestureRecognizer::setNumberOfTapsRequired_(IVar2,1);
    UITapGestureRecognizer::setNumberOfTouchesRequired_(IVar2,1);
    UITapGestureRecognizer::setCancelsTouchesInView_(IVar2,0);
    UITapGestureRecognizer::setDelegate_(IVar2,param_1);
    IVar1 = objc_stub::view(IVar1);
    objc_stub::addGestureRecognizer_(IVar1,IVar2);
    setCj182bcjhbcj_(param_1,IVar2);
  }
  return 0;
}

// ===== cj000bcjhbcj::cj164bcjhbcj: @ 00046cd8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj000bcjhbcj::cj164bcjhbcj_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  ID IVar1;
  undefined8 uVar2;
  
  IVar1 = objc_stub::state(param_3);
  if ((IVar1 == 3) && (uVar2 = FUN_00030458(), (int)uVar2 != 0)) {
    cj157bcjhbcj(param_1);
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIImpactFeedbackGenerator);
    IVar1 = UIImpactFeedbackGenerator::initWithStyle_(IVar1,0);
    UIImpactFeedbackGenerator::impactOccurred(IVar1);
  }
  return 0;
}

// ===== cj000bcjhbcj::cj175bcjhbcj: @ 00046d74 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj000bcjhbcj::cj175bcjhbcj_(ID param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  ID IVar2;
  
  IVar2 = objc_stub::state(param_3);
  if ((IVar2 == 3) && (bVar1 = cj180bcjhbcj(param_1), bVar1 != 0)) {
    cj156bcjhbcj(param_1);
    IVar2 = _objc_alloc(&_OBJC_CLASS___UIImpactFeedbackGenerator);
    IVar2 = UIImpactFeedbackGenerator::initWithStyle_(IVar2,0);
    UIImpactFeedbackGenerator::impactOccurred(IVar2);
  }
  return 0;
}

// ===== cj000bcjhbcj::gestureRecognizer:shouldReceiveTouch: @ 00046e14 =====
/* Function Stack Size: 0x20 bytes */

undefined8
cj000bcjhbcj::gestureRecognizer_shouldReceiveTouch_
          (undefined1 param_1_00 [16],double param_2,double param_3_00,double param_4_00,ID param_5,
          undefined8 param_6,ID param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ID IVar6;
  double extraout_d0;
  double dVar7;
  undefined8 extraout_d0_00;
  double dVar8;
  
  IVar6 = cj182bcjhbcj(param_5);
  if (param_7 != IVar6) {
    return 1;
  }
  bVar5 = cj180bcjhbcj(param_5);
  if (bVar5 == 0) {
    return 0;
  }
  IVar6 = cj179bcjhbcj(param_5);
  IVar6 = objc_stub::isHidden(IVar6);
  if ((IVar6 & 1) != 0) {
    return 0;
  }
  IVar6 = objc_stub::view(param_7);
  objc_stub::locationInView_(param_8,IVar6);
  objc_stub::bounds(IVar6);
  if (1.0 <= param_3_00) {
    if (param_4_00 < 1.0) {
      return 0;
    }
    dVar8 = param_3_00 * 0.2;
    if (dVar8 < extraout_d0) {
      dVar7 = param_4_00 * 0.2;
      dVar8 = param_3_00 - dVar8;
      bVar2 = false;
      bVar3 = false;
      if (extraout_d0 < dVar8) {
        bVar2 = false;
        bVar3 = true;
        if (!NAN(param_2) && !NAN(dVar7)) {
          bVar2 = param_2 == dVar7;
          bVar3 = dVar7 <= param_2;
        }
      }
      bVar1 = false;
      bVar4 = false;
      if (bVar3 && !bVar2) {
        bVar1 = false;
        bVar4 = true;
        if (!NAN(param_2) && !NAN(param_4_00 - dVar7)) {
          bVar1 = param_2 < param_4_00 - dVar7;
          bVar4 = false;
        }
      }
      if (bVar1 != bVar4) {
        return 0;
      }
    }
    IVar6 = cj179bcjhbcj(param_5);
    if (IVar6 != 0) {
      IVar6 = cj179bcjhbcj(param_5);
      objc_stub::locationInView_(param_8,IVar6);
      IVar6 = cj179bcjhbcj(param_5);
      IVar6 = objc_stub::hitTest_withEvent_(IVar6,extraout_d0_00,dVar8,0);
      if (IVar6 != 0) {
        return 0;
      }
    }
    return 1;
  }
  return 0;
}

// ===== cj000bcjhbcj::gestureRecognizer:shouldRecognizeSimultaneouslyWithGestureRecognizer: @ 00047010 =====
/* Function Stack Size: 0x20 bytes */

bool cj000bcjhbcj::gestureRecognizer_shouldRecognizeSimultaneouslyWithGestureRecognizer_
               (ID param_1,undefined8 param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = cj182bcjhbcj(param_1);
  return param_3 == IVar1;
}

// ===== cj000bcjhbcj::cj165bcjhbcj: @ 00047068 =====
/* Function Stack Size: 0x18 bytes */

void cj000bcjhbcj::cj165bcjhbcj_(undefined8 param_1)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  undefined8 local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000685f0;
  local_30 = 0xc2000000;
  local_28 = FUN_000470c0;
  puStack_20 = &DAT_007691c8;
  local_18 = param_1;
  _dispatch_async(PTR___dispatch_main_q_00068630,&local_38);
  return;
}

// ===== FUN_000470c0 @ 000470c0 =====
undefined8 FUN_000470c0(long param_1)

{
  ID self;
  
  self = objc_stub::cj179bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  objc_stub::cj131bcjhbcj(self);
  return 0;
}

// ===== cj000bcjhbcj::cj161bcjhbcj @ 00047110 =====
/* Function Stack Size: 0x10 bytes */

bool cj000bcjhbcj::cj161bcjhbcj(ID param_1)

{
  bool bVar1;
  
  bVar1 = cj181bcjhbcj(param_1);
  if ((bVar1 & 1) != 0) {
    return bVar1;
  }
  setCj181bcjhbcj_(param_1,1);
  cj147bcjhbcj(param_1);
  cj148bcjhbcj(param_1);
  DAT_00775e48 = param_1;
  return 0;
}

// ===== cj000bcjhbcj::cj162bcjhbcj @ 0004716c =====
/* Function Stack Size: 0x10 bytes */

undefined8
cj000bcjhbcj::cj162bcjhbcj
          (undefined1 param_1_00 [16],undefined1 param_2 [16],double param_3,double param_4,
          ID param_5)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = FUN_00030458();
  if ((int)uVar1 == 0) {
    return uVar1;
  }
  cj151bcjhbcj(param_5);
  DAT_00774e0c = 0;
  IVar2 = cj152bcjhbcj(param_5);
  setCj178bcjhbcj_(param_5,IVar2);
  IVar2 = cj178bcjhbcj(param_5);
  if (IVar2 == 0) {
    IVar2 = FUN_0004a2d8();
    setCj178bcjhbcj_(param_5,IVar2);
  }
  cj145bcjhbcj(param_5);
  if (DAT_00774d2c == '\x01') {
    IVar2 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
    UIScreen::nativeBounds(IVar2);
    DAT_00776cfc = (int)param_3;
    DAT_00776d00 = (int)param_4;
    DAT_00774d24 = 1;
  }
  else {
    if ((DAT_00776cfc < 1) || (DAT_00776d00 < 1)) {
      IVar2 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
      UIScreen::nativeBounds(IVar2);
      DAT_00776cfc = (int)param_3;
      DAT_00776d00 = (int)param_4;
    }
    if (0 < DAT_00774d28) goto LAB_00047304;
  }
  DAT_00774d28 = 0x78;
LAB_00047304:
  cj154bcjhbcj(param_5);
  cj158bcjhbcj(param_5);
  cj163bcjhbcj(param_5);
  IVar2 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar2,param_5,"cj160bcjhbcj",&cf_cj040bcjhbcj,0);
  IVar2 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar2,param_5,"cj146bcjhbcj:",
             *(undefined8 *)PTR__UIScreenCapturedDidChangeNotification_000683c8,0);
  if (DAT_00776d78 == '\x01') {
    FUN_0004c1bc();
  }
  IVar2 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar2,param_5,"cj150bcjhbcj",
             *(undefined8 *)PTR__UIApplicationWillResignActiveNotification_00068370,0);
  IVar2 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar2,param_5,"cj150bcjhbcj",
             *(undefined8 *)PTR__UIApplicationDidEnterBackgroundNotification_00068368,0);
  IVar2 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar2,param_5,"cj150bcjhbcj",
             *(undefined8 *)PTR__UIApplicationWillTerminateNotification_00068378,0);
  IVar2 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar2,param_5,"cj165bcjhbcj:",
             *(undefined8 *)PTR__UIDeviceOrientationDidChangeNotification_00068380,0);
  IVar2 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar2,param_5,"cj165bcjhbcj:",
             *(undefined8 *)PTR__UIApplicationDidChangeStatusBarOrientationNotification_00068360,0);
  return 0;
}

// ===== cj000bcjhbcj::viewDidLoad @ 00047530 =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::viewDidLoad(undefined8 param_1)

{
  undefined8 local_20;
  class_t *pcStack_18;
  
  pcStack_18 = &objc::class_t::cj000bcjhbcj;
  local_20 = param_1;
  UIViewController::viewDidLoad((ID)&local_20,"viewDidLoad");
  return;
}

// ===== cj000bcjhbcj::cj147bcjhbcj @ 00047564 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj147bcjhbcj(undefined8 param_1)

{
  ID self;
  ID IVar1;
  
  self = CADisplayLink::displayLinkWithTarget_selector_
                   ((ID)&_OBJC_CLASS___CADisplayLink,param_1,"cj149bcjhbcj");
  IVar1 = NSRunLoop::mainRunLoop((ID)&_OBJC_CLASS___NSRunLoop);
  CADisplayLink::addToRunLoop_forMode_(self,IVar1,*(undefined8 *)PTR__NSRunLoopCommonModes_000682f0)
  ;
  return 0;
}

// ===== cj000bcjhbcj::cj148bcjhbcj @ 00047600 =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::cj148bcjhbcj(void)

{
  return;
}

// ===== FUN_000476a0 @ 000476a0 =====
void FUN_000476a0(long param_1)

{
  ID IVar1;
  
  IVar1 = objc_stub::frameCount(*(undefined8 *)(param_1 + 0x20));
  objc_stub::setCj185bcjhbcj_(*(undefined8 *)(param_1 + 0x20),(double)(long)IVar1);
  objc_stub::setFrameCount_(*(undefined8 *)(param_1 + 0x20),0);
  return;
}

// ===== cj000bcjhbcj::cj149bcjhbcj @ 000476d8 =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::cj149bcjhbcj
               (undefined1 param_1_00 [16],undefined1 param_2 [16],double param_3,double param_4,
               ID param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  long lVar11;
  long_long lVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  double dVar16;
  undefined8 uVar17;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  
  uVar17 = param_2._8_8_;
  dVar16 = param_2._0_8_;
  if (((DAT_00774df8 & 1) != 0) && (lVar11 = FUN_0002a410(0), lVar11 != 0)) {
    if (DAT_00776d20 == (long *)0x0) {
      DAT_00776d20 = &DAT_00776e00;
    }
    uVar13 = extraout_s0;
    uVar14 = extraout_var;
    uVar15 = extraout_var_08;
    if (*DAT_00776d20 == 0) {
      FUN_0002a5d0(DAT_00776d20);
      uVar13 = extraout_s0_00;
      uVar14 = extraout_var_00;
      uVar15 = extraout_var_09;
    }
    auVar1._4_4_ = uVar14;
    auVar1._0_4_ = uVar13;
    auVar1._8_8_ = uVar15;
    FUN_0002f168(auVar1,dVar16,param_3,param_4);
    auVar2._4_4_ = extraout_var_01;
    auVar2._0_4_ = extraout_s0_01;
    auVar2._8_8_ = extraout_var_10;
    FUN_0002d5cc(auVar2,dVar16,param_3,param_4);
    auVar3._4_4_ = extraout_var_02;
    auVar3._0_4_ = extraout_s0_02;
    auVar3._8_8_ = extraout_var_11;
    auVar9._8_8_ = uVar17;
    auVar9._0_8_ = dVar16;
    FUN_0002d160(auVar3,auVar9,param_3,param_4);
    auVar4._4_4_ = extraout_var_03;
    auVar4._0_4_ = extraout_s0_03;
    auVar4._8_8_ = extraout_var_12;
    FUN_0002dc80(auVar4,dVar16,param_3,param_4);
    auVar5._4_4_ = extraout_var_04;
    auVar5._0_4_ = extraout_s0_04;
    auVar5._8_8_ = extraout_var_13;
    FUN_0002dc80(auVar5,dVar16,param_3,param_4);
    auVar6._4_4_ = extraout_var_05;
    auVar6._0_4_ = extraout_s0_05;
    auVar6._8_8_ = extraout_var_14;
    FUN_0002e830(auVar6,dVar16,param_3,param_4);
    auVar7._4_4_ = extraout_var_06;
    auVar7._0_4_ = extraout_s0_06;
    auVar7._8_8_ = extraout_var_15;
    auVar10._8_8_ = uVar17;
    auVar10._0_8_ = dVar16;
    FUN_0002f6c0(auVar7,auVar10,param_3);
    auVar8._4_4_ = extraout_var_07;
    auVar8._0_4_ = extraout_s0_07;
    auVar8._8_8_ = extraout_var_16;
    FUN_0002c3e4(auVar8,dVar16,(ulong)param_3);
    DAT_00774e00 = 0.0 < DAT_00774dfc;
    lVar12 = frameCount(param_5);
    setFrameCount_(param_5,lVar12 + 1);
    return;
  }
  return;
}

// ===== cj000bcjhbcj::dealloc @ 000477d8 =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::dealloc(ID param_1)

{
  ID IVar1;
  ID local_30;
  class_t *pcStack_28;
  
  IVar1 = cj184bcjhbcj(param_1);
  objc_stub::invalidate(IVar1);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::removeObserver_(IVar1,param_1);
  pcStack_28 = &objc::class_t::cj000bcjhbcj;
  local_30 = param_1;
  UIViewController::dealloc((ID)&local_30,"dealloc");
  return;
}

// ===== cj000bcjhbcj::cj184bcjhbcj @ 00047894 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj184bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj184bcjhbcj);
}

// ===== cj000bcjhbcj::setCj184bcjhbcj: @ 000478a4 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj000bcjhbcj::setCj184bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj184bcjhbcj) = param_3;
  return 0;
}

// ===== cj000bcjhbcj::frameCount @ 000478e0 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::frameCount(long param_1)

{
  return *(undefined8 *)(param_1 + _frameCount);
}

// ===== cj000bcjhbcj::setFrameCount: @ 000478f0 =====
/* Function Stack Size: 0x18 bytes */

void cj000bcjhbcj::setFrameCount_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _frameCount) = param_3;
  return;
}

// ===== cj000bcjhbcj::cj185bcjhbcj @ 00047900 =====
/* Function Stack Size: 0x10 bytes */

undefined1  [16] cj000bcjhbcj::cj185bcjhbcj(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(param_1 + _cj185bcjhbcj);
  return auVar1;
}

// ===== cj000bcjhbcj::setCj185bcjhbcj: @ 00047910 =====
/* Function Stack Size: 0x18 bytes */

void cj000bcjhbcj::setCj185bcjhbcj_(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + _cj185bcjhbcj) = param_1;
  return;
}

// ===== cj000bcjhbcj::cj178bcjhbcj @ 00047920 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj178bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj178bcjhbcj);
}

// ===== cj000bcjhbcj::setCj178bcjhbcj: @ 00047930 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj000bcjhbcj::setCj178bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj178bcjhbcj) = param_3;
  return 0;
}

// ===== cj000bcjhbcj::cj179bcjhbcj @ 0004796c =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj179bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj179bcjhbcj);
}

// ===== cj000bcjhbcj::setCj179bcjhbcj: @ 0004797c =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj000bcjhbcj::setCj179bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj179bcjhbcj) = param_3;
  return 0;
}

// ===== cj000bcjhbcj::cj180bcjhbcj @ 000479b8 =====
/* Function Stack Size: 0x10 bytes */

undefined1 cj000bcjhbcj::cj180bcjhbcj(long param_1)

{
  return *(undefined1 *)(param_1 + _cj180bcjhbcj);
}

// ===== cj000bcjhbcj::setCj180bcjhbcj: @ 000479c8 =====
/* Function Stack Size: 0x14 bytes */

void cj000bcjhbcj::setCj180bcjhbcj_(long param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + _cj180bcjhbcj) = param_3;
  return;
}

// ===== cj000bcjhbcj::cj181bcjhbcj @ 000479d8 =====
/* Function Stack Size: 0x10 bytes */

undefined1 cj000bcjhbcj::cj181bcjhbcj(long param_1)

{
  return *(undefined1 *)(param_1 + _cj181bcjhbcj);
}

// ===== cj000bcjhbcj::setCj181bcjhbcj: @ 000479e8 =====
/* Function Stack Size: 0x14 bytes */

void cj000bcjhbcj::setCj181bcjhbcj_(long param_1,undefined8 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + _cj181bcjhbcj) = param_3;
  return;
}

// ===== cj000bcjhbcj::cj182bcjhbcj @ 000479f8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj182bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj182bcjhbcj);
}

// ===== cj000bcjhbcj::setCj182bcjhbcj: @ 00047a08 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj000bcjhbcj::setCj182bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj182bcjhbcj) = param_3;
  return 0;
}

// ===== cj000bcjhbcj::cj183bcjhbcj @ 00047a44 =====
/* Function Stack Size: 0x10 bytes */

undefined8 cj000bcjhbcj::cj183bcjhbcj(long param_1)

{
  return *(undefined8 *)(param_1 + _cj183bcjhbcj);
}

// ===== cj000bcjhbcj::setCj183bcjhbcj: @ 00047a54 =====
/* Function Stack Size: 0x18 bytes */

undefined8 cj000bcjhbcj::setCj183bcjhbcj_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _cj183bcjhbcj) = param_3;
  return 0;
}

// ===== cj000bcjhbcj::.cxx_destruct @ 00047a90 =====
/* Function Stack Size: 0x10 bytes */

void cj000bcjhbcj::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _cj183bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj182bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj179bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj178bcjhbcj) = 0;
  *(undefined8 *)(param_1 + _cj184bcjhbcj) = 0;
  FUN_00049428((undefined8 *)(param_1 + _menuTabs));
  return;
}

// ===== cj000bcjhbcj::.cxx_construct @ 00047b1c =====
/* Function Stack Size: 0x10 bytes */

ID cj000bcjhbcj::_cxx_construct(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + _menuTabs);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  return param_1;
}

// ===== FUN_00047b34 @ 00047b34 =====
void FUN_00047b34(void)

{
  dispatch_time_t dVar1;
  
  DAT_00774e1d = 1;
  dVar1 = _dispatch_time(0,4000000000);
  _dispatch_after(dVar1,PTR___dispatch_main_q_00068630,&PTR___NSConcreteGlobalBlock_00769ab8);
  return;
}

// ===== FUN_00047b74 @ 00047b74 =====
undefined8
FUN_00047b74(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4)

{
  ID self;
  undefined1 extraout_q0 [16];
  
  self = _objc_opt_new(&objc::class_t::cj000bcjhbcj);
  objc_stub::cj161bcjhbcj(self);
  FUN_00047bc8(extraout_q0,param_2,param_3,param_4,self);
  return 0;
}

// ===== FUN_00047bc8 @ 00047bc8 =====
void FUN_00047bc8(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 ID param_5)

{
  long lVar1;
  dispatch_time_t dVar2;
  undefined1 extraout_q0 [16];
  
  if (param_5 != 0) {
    lVar1 = FUN_0002ffb8();
    if (lVar1 == 0) {
      dVar2 = _dispatch_time(0,2000000000);
      _dispatch_after(dVar2,PTR___dispatch_main_q_00068630,&PTR___NSConcreteGlobalBlock_00769ab8);
    }
    else {
      cj000bcjhbcj::cj162bcjhbcj(extraout_q0,param_2,param_3,param_4,param_5);
      cj000bcjhbcj::cj155bcjhbcj(param_5);
    }
  }
  return;
}

// ===== FUN_00047cec @ 00047cec =====
undefined8 FUN_00047cec(undefined8 param_1)

{
  undefined8 self;
  ID IVar1;
  
  if (DAT_00776d78 == '\x01') {
    if (DAT_00776d48 != 0) {
      FUN_0004bd40();
    }
    if (DAT_00776d50 != 0) {
      FUN_0004bd40();
    }
    if (DAT_00776d58 != 0) {
      FUN_0004bd40();
    }
    if (DAT_00776d60 != 0) {
      FUN_0004bd40();
    }
    if (DAT_00776d68 != 0) {
      FUN_0004bd40();
    }
    if (DAT_00776d70 != 0) {
      FUN_0004bd40();
    }
    self = DAT_00775e48;
    IVar1 = objc_stub::cj179bcjhbcj(DAT_00775e48);
    if (IVar1 != 0) {
      objc_stub::cj179bcjhbcj(self);
      FUN_0004bd40();
    }
    return 0;
  }
  return param_1;
}

// ===== FUN_00047e18 @ 00047e18 =====
undefined8 * FUN_00047e18(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  undefined8 *puVar2;
  
  sVar1 = _strlen(param_2);
  if (0x7fffffffffffffef < sVar1) {
    FUN_00047eb8();
  }
  if (sVar1 < 0x17) {
    *(char *)((long)param_1 + 0x17) = (char)sVar1;
    puVar2 = param_1;
    if (sVar1 == 0) goto LAB_00047e94;
  }
  else {
    puVar2 = operator_new((sVar1 | 0xf) + 1);
    param_1[1] = sVar1;
    param_1[2] = (sVar1 | 0xf) + 0x8000000000000001;
    *param_1 = puVar2;
  }
  _memmove(puVar2,param_2,sVar1);
LAB_00047e94:
  *(undefined1 *)((long)puVar2 + sVar1) = 0;
  return param_1;
}

// ===== FUN_00047eb8 @ 00047eb8 =====
void FUN_00047eb8(void)

{
  FUN_00047ecc("basic_string");
}

// ===== FUN_00047ecc @ 00047ecc =====
void FUN_00047ecc(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)___cxa_allocate_exception(0x10);
  FUN_00047f1c(plVar1,param_1);
  ___cxa_throw(plVar1,&PTR_DAT_00769ad8,PTR__length_error_00068860);
}

// ===== FUN_00047f1c @ 00047f1c =====
void FUN_00047f1c(logic_error *param_1,char *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error(param_1,param_2);
  *plVar1 = (long)(PTR_vtable_000688a0 + 0x10);
  return;
}

// ===== FUN_00047f40 @ 00047f40 =====
void FUN_00047f40(void)

{
  bad_array_new_length *this;
  undefined8 uVar1;
  
  this = (bad_array_new_length *)___cxa_allocate_exception(8);
  uVar1 = std::bad_array_new_length::bad_array_new_length(this);
  ___cxa_throw(uVar1,&PTR_DAT_00769b18,PTR__bad_array_new_length_00068878);
}

// ===== FUN_00047f68 @ 00047f68 =====
void FUN_00047f68(void)

{
  FUN_00047f7c("basic_string");
}

// ===== FUN_00047f7c @ 00047f7c =====
void FUN_00047f7c(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)___cxa_allocate_exception(0x10);
  FUN_00047fcc(plVar1,param_1);
  ___cxa_throw(plVar1,&PTR_DAT_00769b48,PTR__out_of_range_00068868);
}

// ===== FUN_00047fcc @ 00047fcc =====
void FUN_00047fcc(logic_error *param_1,char *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)std::logic_error::logic_error(param_1,param_2);
  *plVar1 = (long)(PTR_vtable_000688a8 + 0x10);
  return;
}

// ===== FUN_00047ff0 @ 00047ff0 =====
long FUN_00047ff0(long param_1)

{
  code *pcVar1;
  long lVar2;
  
  if ((param_1 != 0) && (*(long *)(param_1 + 0xd8) != 0)) {
    return *(long *)(param_1 + 0xd8);
  }
  if (DAT_00775df0 != 0) {
    pcVar1 = (code *)FUN_0002a410(0x591bd2c);
    if ((pcVar1 != (code *)0x0) && (lVar2 = (*pcVar1)(0), lVar2 != 0)) {
      return lVar2;
    }
    pcVar1 = (code *)FUN_0002a410(0x5919628);
    if (pcVar1 != (code *)0x0) {
      lVar2 = (*pcVar1)(0);
      return lVar2;
    }
  }
  return 0;
}

// ===== FUN_00048078 @ 00048078 =====
long FUN_00048078(long param_1)

{
  code *pcVar1;
  long lVar2;
  
  if ((param_1 != 0) && (*(long *)(param_1 + 0xd8) != 0)) {
    return *(long *)(param_1 + 0xd8);
  }
  if (DAT_00775df0 != 0) {
    pcVar1 = (code *)FUN_0002a410(0x591bd2c);
    if ((pcVar1 != (code *)0x0) && (lVar2 = (*pcVar1)(0), lVar2 != 0)) {
      return lVar2;
    }
    pcVar1 = (code *)FUN_0002a410(0x5919628);
    if (pcVar1 != (code *)0x0) {
      lVar2 = (*pcVar1)(0);
      return lVar2;
    }
  }
  return 0;
}

// ===== FUN_00048100 @ 00048100 =====
undefined4 FUN_00048100(long param_1)

{
  code *pcVar1;
  long lVar2;
  undefined4 local_30 [4];
  
  lVar2 = param_1;
  if (((param_1 == 0) || (DAT_00775df0 == 0)) ||
     (pcVar1 = (code *)FUN_0002a410(0x8d6c250), lVar2 = 0, pcVar1 == (code *)0x0)) {
    local_30[0] = (undefined4)lVar2;
  }
  else {
    (*pcVar1)(param_1,local_30);
  }
  return local_30[0];
}

// ===== FUN_0004819c @ 0004819c =====
ID FUN_0004819c(long param_1)

{
  ID IVar1;
  undefined8 self;
  
  IVar1 = FUN_000481e8(param_1);
  self = _objc_retainAutorelease(IVar1);
  IVar1 = objc_stub::UTF8String(self);
  return IVar1;
}

// ===== FUN_000481e8 @ 000481e8 =====
ID FUN_000481e8(long param_1)

{
  ID IVar1;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar1 = NSString::initWithBytes_length_encoding_
                    (IVar1,param_1 + 0x14,(long)*(int *)(param_1 + 0x10) << 1,0x94000100);
  return IVar1;
}

// ===== FUN_00048228 @ 00048228 =====
undefined4 * FUN_00048228(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_2 + 0x22);
  return param_1;
}

// ===== FUN_00048320 @ 00048320 =====
undefined8 FUN_00048320(undefined8 param_1)

{
  return param_1;
}

// ===== FUN_000483b8 @ 000483b8 =====
ID FUN_000483b8(undefined8 param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar2 = _objc_opt_isKindOfClass(param_1,uVar1);
  if ((uVar2 & 1) == 0) {
    if ((DAT_007761bc & 1) == 0) {
      DAT_007761b8 = 0x9480e2;
      DAT_007761bc = 1;
    }
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_007761b8);
  }
  else {
    IVar3 = NSCharacterSet::whitespaceAndNewlineCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    IVar3 = objc_stub::stringByTrimmingCharactersInSet_(param_1,IVar3);
    IVar4 = objc_stub::length(IVar3);
    if (IVar4 == 0) {
      if ((DAT_007761c4 & 1) == 0) {
        DAT_007761c0 = 0x9480e2;
        DAT_007761c4 = 1;
      }
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_007761c0);
    }
  }
  return IVar3;
}

// ===== FUN_00048510 @ 00048510 =====
undefined * FUN_00048510(void)

{
  undefined *puVar1;
  ID self;
  undefined *puVar2;
  
  self = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
  puVar2 = (undefined *)NSBundle::infoDictionary(self);
  puVar1 = PTR____NSDictionary0__struct_00068308;
  if (puVar2 != (undefined *)0x0) {
    puVar1 = puVar2;
  }
  return puVar1;
}

// ===== FUN_00048588 @ 00048588 =====
void FUN_00048588(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar1 = (void *)param_1[1];
    pvVar2 = pvVar3;
    if (pvVar3 != pvVar1) {
      do {
        pvVar1 = (void *)FUN_00048320((long)pvVar1 + -0x90);
      } while (pvVar1 != pvVar3);
      pvVar2 = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    operator_delete(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

// ===== FUN_000485e4 @ 000485e4 =====
void FUN_000485e4(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long param_5)

{
  FUN_00047bc8(param_1,param_2,param_3,param_4,*(ID *)(param_5 + 0x20));
  return;
}

// ===== FUN_000485ec @ 000485ec =====
void FUN_000485ec(long param_1)

{
  objc_stub::cj162bcjhbcj(*(undefined8 *)(param_1 + 0x20));
  return;
}

// ===== FUN_000485f4 @ 000485f4 =====
void FUN_000485f4(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    FUN_000485f4(param_1,(undefined8 *)*param_2);
    FUN_000485f4(param_1,(undefined8 *)param_2[1]);
    pvVar1 = (void *)param_2[5];
    if (pvVar1 != (void *)0x0) {
      param_2[6] = pvVar1;
      operator_delete(pvVar1);
    }
    operator_delete(param_2);
    return;
  }
  return;
}

// ===== FUN_00048644 @ 00048644 =====
void FUN_00048644(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  void *local_80;
  undefined8 *puStack_78;
  undefined8 *local_70 [2];
  
  local_70[0] = (undefined8 *)0x0;
  puStack_78 = (undefined8 *)0x0;
  local_80 = (void *)0x0;
  if (*(int *)(param_2 + 0x18) < 1) {
    local_70[0] = (undefined8 *)0x0;
    local_80 = (void *)0x0;
    puStack_78 = (undefined8 *)0x0;
  }
  else {
    lVar9 = 0;
    puVar10 = (undefined8 *)(param_2 + 0x20);
    do {
      if (puStack_78 == local_70[0]) {
        lVar4 = (long)puStack_78 - (long)local_80 >> 3;
        uVar5 = lVar4 * -0x5555555555555555;
        uVar1 = uVar5 + 1;
        if (0xaaaaaaaaaaaaaaa < uVar1) {
          FUN_000487c8();
          pcVar3 = (code *)SoftwareBreakpoint(1,0x487a8);
          (*pcVar3)();
        }
        uVar6 = lVar4 * 0x5555555555555556;
        if (uVar6 < uVar1 || uVar6 - uVar1 == 0) {
          uVar6 = uVar1;
        }
        if (0x555555555555554 < uVar5) {
          uVar6 = 0xaaaaaaaaaaaaaaa;
        }
        auVar13 = FUN_000487dc(local_70,uVar6);
        puVar2 = (undefined8 *)(auVar13._0_8_ + ((long)puStack_78 - (long)local_80));
        puVar7 = (undefined8 *)(auVar13._0_8_ + auVar13._8_8_ * 0x18);
        uVar12 = puVar10[1];
        uVar11 = *puVar10;
        puVar2[2] = puVar10[2];
        puVar2[1] = uVar12;
        *puVar2 = uVar11;
        pvVar8 = (void *)((long)puVar2 - ((long)puStack_78 - (long)local_80));
        _memmove(pvVar8,local_80,(long)puStack_78 - (long)local_80);
        puStack_78 = puVar2 + 3;
        local_70[0] = puVar7;
        if (local_80 != (void *)0x0) {
          operator_delete(local_80);
        }
      }
      else {
        uVar12 = puVar10[1];
        uVar11 = *puVar10;
        puStack_78[2] = puVar10[2];
        puStack_78[1] = uVar12;
        *puStack_78 = uVar11;
        pvVar8 = local_80;
        puStack_78 = puStack_78 + 3;
      }
      local_80 = pvVar8;
      lVar9 = lVar9 + 1;
      puVar10 = puVar10 + 3;
    } while (lVar9 < *(int *)(param_2 + 0x18));
  }
  param_1[1] = puStack_78;
  *param_1 = local_80;
  param_1[2] = local_70[0];
  return;
}

// ===== FUN_000487c8 @ 000487c8 =====
void FUN_000487c8(void)

{
  FUN_00047ecc("vector");
}

// ===== FUN_000487dc @ 000487dc =====
void FUN_000487dc(undefined8 param_1,ulong param_2)

{
  if (param_2 < 0xaaaaaaaaaaaaaab) {
    operator_new(param_2 * 0x18);
    return;
  }
  FUN_00047f40();
}

// ===== FUN_00048820 @ 00048820 =====
void FUN_00048820(void)

{
  FUN_00047ecc("vector");
}

// ===== FUN_00048834 @ 00048834 =====
void FUN_00048834(undefined8 param_1,ulong param_2)

{
  if (param_2 >> 0x3d == 0) {
    operator_new(param_2 << 3);
    return;
  }
  FUN_00047f40();
}

// ===== FUN_00048868 @ 00048868 =====
undefined1  [16] FUN_00048868(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  plVar4 = param_1 + 1;
  plVar5 = plVar4;
  if ((long *)*plVar4 != (long *)0x0) {
    plVar1 = (long *)*plVar4;
    do {
      while (plVar4 = plVar1, (ulong)plVar4[4] <= *param_2) {
        if (*param_2 <= (ulong)plVar4[4]) {
          uVar2 = 0;
          goto LAB_00048910;
        }
        plVar1 = (long *)plVar4[1];
        if ((long *)plVar4[1] == (long *)0x0) {
          plVar5 = plVar4 + 1;
          goto LAB_000488d0;
        }
      }
      plVar1 = (long *)*plVar4;
      plVar5 = plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
LAB_000488d0:
  plVar1 = operator_new(0x40);
  lVar3 = *(long *)*param_4;
  plVar1[6] = 0;
  plVar1[7] = 0;
  plVar1[4] = lVar3;
  plVar1[5] = 0;
  FUN_00048928(param_1,(long)plVar4,plVar5,plVar1);
  uVar2 = 1;
  plVar4 = plVar1;
LAB_00048910:
  auVar6._8_8_ = uVar2;
  auVar6._0_8_ = plVar4;
  return auVar6;
}

// ===== FUN_00048928 @ 00048928 =====
void FUN_00048928(long *param_1,long param_2,undefined8 *param_3,long *param_4)

{
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = param_2;
  *param_3 = param_4;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
  }
  FUN_00048978((long *)param_1[1],param_4);
  param_1[2] = param_1[2] + 1;
  return;
}

// ===== FUN_00048978 @ 00048978 =====
void FUN_00048978(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  *(bool *)(param_2 + 3) = param_2 == param_1;
  if (param_2 != param_1) {
    do {
      plVar2 = (long *)param_2[2];
      if ((*(byte *)(plVar2 + 3) & 1) != 0) {
        return;
      }
      plVar1 = (long *)plVar2[2];
      plVar3 = (long *)*plVar1;
      if (plVar2 == plVar3) {
        lVar4 = plVar1[1];
        if ((lVar4 == 0) || ((*(byte *)(lVar4 + 0x18) & 1) != 0)) {
          if (param_2 == (long *)*plVar2) goto LAB_00048a9c;
          plVar6 = (long *)plVar2[1];
          lVar4 = *plVar6;
          plVar2[1] = lVar4;
          if (lVar4 == 0) {
            plVar6[2] = (long)plVar1;
LAB_00048a88:
            *plVar1 = (long)plVar6;
          }
          else {
            *(long **)(lVar4 + 0x10) = plVar2;
            plVar1 = (long *)plVar2[2];
            plVar3 = (long *)*plVar1;
            plVar6[2] = (long)plVar1;
            if (plVar2 == plVar3) goto LAB_00048a88;
            plVar1[1] = (long)plVar6;
          }
          *plVar6 = (long)plVar2;
          plVar2[2] = (long)plVar6;
          plVar1 = (long *)plVar6[2];
          plVar3 = (long *)*plVar1;
          plVar2 = plVar6;
LAB_00048a9c:
          *(undefined1 *)(plVar2 + 3) = 1;
          *(undefined1 *)(plVar1 + 3) = 0;
          lVar4 = plVar3[1];
          *plVar1 = lVar4;
          if (lVar4 != 0) {
            *(long **)(lVar4 + 0x10) = plVar1;
          }
          puVar5 = (undefined8 *)plVar1[2];
          plVar3[2] = (long)puVar5;
          if (plVar1 == (long *)*puVar5) {
            *puVar5 = plVar3;
          }
          else {
            puVar5[1] = plVar3;
          }
          plVar3[1] = (long)plVar1;
          plVar1[2] = (long)plVar3;
          return;
        }
        *(undefined1 *)(plVar2 + 3) = 1;
        *(bool *)(plVar1 + 3) = plVar1 == param_1;
        *(undefined1 *)(lVar4 + 0x18) = 1;
      }
      else {
        if ((plVar3 == (long *)0x0) || ((*(byte *)(plVar3 + 3) & 1) != 0)) {
          plVar3 = (long *)*plVar2;
          if (param_2 == plVar3) {
            lVar4 = plVar3[1];
            *plVar2 = lVar4;
            if (lVar4 != 0) {
              *(long **)(lVar4 + 0x10) = plVar2;
              plVar1 = (long *)plVar2[2];
            }
            plVar3[2] = (long)plVar1;
            if (plVar2 == (long *)*plVar1) {
              *plVar1 = (long)plVar3;
            }
            else {
              plVar1[1] = (long)plVar3;
            }
            plVar3[1] = (long)plVar2;
            plVar2[2] = (long)plVar3;
            plVar1 = (long *)plVar3[2];
            plVar2 = plVar3;
          }
          *(undefined1 *)(plVar2 + 3) = 1;
          *(undefined1 *)(plVar1 + 3) = 0;
          plVar2 = (long *)plVar1[1];
          lVar4 = *plVar2;
          plVar1[1] = lVar4;
          if (lVar4 != 0) {
            *(long **)(lVar4 + 0x10) = plVar1;
          }
          puVar5 = (undefined8 *)plVar1[2];
          plVar2[2] = (long)puVar5;
          if (plVar1 == (long *)*puVar5) {
            *puVar5 = plVar2;
          }
          else {
            puVar5[1] = plVar2;
          }
          *plVar2 = (long)plVar1;
          plVar1[2] = (long)plVar2;
          return;
        }
        *(undefined1 *)(plVar2 + 3) = 1;
        *(bool *)(plVar1 + 3) = plVar1 == param_1;
        *(undefined1 *)(plVar3 + 3) = 1;
      }
      param_2 = plVar1;
    } while (plVar1 != param_1);
  }
  return;
}

// ===== FUN_00048b40 @ 00048b40 =====
void FUN_00048b40(void)

{
  FUN_00047ecc("vector");
}

// ===== FUN_00048b54 @ 00048b54 =====
void FUN_00048b54(undefined8 param_1,ulong param_2)

{
  if (param_2 < 0x1555555555555556) {
    operator_new(param_2 * 0xc);
    return;
  }
  FUN_00047f40();
}

// ===== FUN_00048b98 @ 00048b98 =====
undefined8 * FUN_00048b98(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar1 = (void *)param_1[1];
    pvVar2 = pvVar3;
    if (pvVar3 != pvVar1) {
      do {
        pvVar1 = (void *)FUN_00048320((long)pvVar1 + -0x90);
      } while (pvVar1 != pvVar3);
      pvVar2 = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    operator_delete(pvVar2);
  }
  return param_1;
}

// ===== FUN_00048bf0 @ 00048bf0 =====
long * FUN_00048bf0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  _Unwind_Exception *exception_object;
  _Unwind_Exception *exception_object_00;
  long *extraout_x0;
  void *pvVar4;
  long *extraout_x0_00;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar13 = (long)param_3 - (long)param_2;
  plVar2 = param_1 + 2;
  puVar11 = (undefined8 *)*param_1;
  if ((ulong)(*plVar2 - (long)puVar11) < uVar13) {
    uVar12 = ((long)uVar13 >> 3) * -0x3333333333333333;
    puVar11 = param_3;
    FUN_00048db8(param_1);
    if (0x666666666666666 < uVar12) {
      exception_object = (_Unwind_Exception *)FUN_000493d0();
      param_1[1] = (long)param_2;
      __Unwind_Resume(exception_object);
      param_1[1] = 0x666666666666666;
      __Unwind_Resume(exception_object_00);
      pvVar8 = (void *)*extraout_x0;
      plVar2 = extraout_x0;
      if (pvVar8 != (void *)0x0) {
        pvVar7 = (void *)extraout_x0[1];
        pvVar4 = pvVar8;
        if (pvVar8 != pvVar7) {
          do {
            pvVar7 = (void *)((long)pvVar7 + -0x28);
            FUN_000493a0(extraout_x0 + 2,(long)pvVar7);
          } while (pvVar7 != pvVar8);
          pvVar4 = (void *)*extraout_x0;
        }
        extraout_x0[1] = (long)pvVar8;
        operator_delete(pvVar4);
        *extraout_x0 = 0;
        extraout_x0[1] = 0;
        extraout_x0[2] = 0;
        plVar2 = extraout_x0_00;
      }
      return plVar2;
    }
    lVar5 = param_1[2] - *param_1 >> 3;
    uVar6 = lVar5 * -0x6666666666666666;
    if (uVar6 < uVar12 || uVar6 + ((long)uVar13 >> 3) * 0x3333333333333333 == 0) {
      uVar6 = uVar12;
    }
    if (0x333333333333332 < (ulong)(lVar5 * -0x3333333333333333)) {
      uVar6 = 0x666666666666666;
    }
    FUN_00048e20(param_1,uVar6,(undefined4 *)puVar11);
    plVar2 = FUN_00049204(plVar2,param_2,param_3,(undefined8 *)param_1[1]);
  }
  else {
    uVar12 = param_1[1] - (long)puVar11;
    puVar10 = (undefined8 *)((long)param_2 + uVar12);
    if (uVar13 <= uVar12) {
      puVar10 = param_3;
    }
    plVar3 = param_1;
    if (param_2 != puVar10) {
      puVar9 = param_2 + 3;
      do {
        *puVar11 = puVar9[-3];
        puVar11[1] = puVar9[-2];
        plVar3 = (long *)0x0;
        if (puVar11 != puVar9 + -3) {
          plVar3 = (long *)FUN_00048e70(puVar11 + 2,(undefined4 *)puVar9[-1],(undefined4 *)*puVar9);
        }
        puVar11 = puVar11 + 5;
        puVar1 = puVar9 + 2;
        puVar9 = puVar9 + 5;
      } while (puVar1 != puVar10);
    }
    puVar10 = (undefined8 *)param_1[1];
    if (uVar13 <= uVar12) {
      while (puVar11 != puVar10) {
        puVar10 = puVar10 + -5;
        plVar3 = (long *)FUN_000493a0(plVar2,(long)puVar10);
      }
      param_1[1] = (long)puVar11;
      return plVar3;
    }
    plVar2 = FUN_00049204(plVar2,(undefined8 *)((long)param_2 + uVar12),param_3,puVar10);
  }
  param_1[1] = (long)plVar2;
  return plVar2;
}

// ===== FUN_00048db8 @ 00048db8 =====
void FUN_00048db8(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    pvVar1 = pvVar3;
    if (pvVar3 != pvVar2) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x28);
        FUN_000493a0(param_1 + 2,(long)pvVar2);
      } while (pvVar2 != pvVar3);
      pvVar1 = (void *)*param_1;
    }
    param_1[1] = pvVar3;
    operator_delete(pvVar1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

