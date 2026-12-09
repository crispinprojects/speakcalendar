/*
 * Copyright 2026 Alan Crispin <crispinalan@gmail.com>
 * SPDX-License-Identifier: GPL-2.0-or-later
 */
#include "information_dialog.h"
#include "synthesizer.h"
#include <cstdio>
#include <sys/wait.h>
#include <iostream>
#ifndef PROJECT_VERSION
#define PROJECT_VERSION "0.1.3"
#endif
InformationDialog::InformationDialog(Gtk::Window& parent)
{
    set_title("Information");
    set_default_size(360, 160);
    set_resizable(false);
    set_transient_for(parent);
    set_modal(true);
    set_hide_on_close(true);
    m_versionLabel.set_text(
        std::string("Project version: ") + PROJECT_VERSION
    );
    m_versionLabel.set_halign(Gtk::Align::START);

    m_shortcutLabel.set_halign(Gtk::Align::START);
    m_shortcutLabel.set_wrap(true);

    m_shortcutLabel.set_text(
        std::string("Speak Shortcuts\nSpacebar: Speak Day Events\nT Key: Speak Time\nESC: Stop Speaking"));


    m_closeButton.set_halign(Gtk::Align::END);
    m_closeButton.signal_clicked().connect([this] {
        hide();
    });
    m_mainBox.set_margin(16);
    m_mainBox.append(m_versionLabel);
    m_mainBox.append(m_shortcutLabel);
    m_mainBox.append(m_closeButton);
    set_child(m_mainBox);

}


